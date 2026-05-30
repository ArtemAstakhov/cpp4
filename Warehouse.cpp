#include <iostream>

#include "Warehouse.h"

Warehouse::Warehouse(int capacity)
{
    this->_capacity = capacity;
    this->_electronics = new IElectronics*[capacity];
    this->_size = 0;
    this->_isOpen = false;
}

Warehouse::~Warehouse()
{
    delete[] _electronics;
}

void Warehouse::Open()
{
    this->_isOpen = true;
    std::cout << "Warehouse is open" << std::endl;
    std::cout << std::endl;
    while (this->_isOpen) {
        std::cout << "Select electronic to show its specifications or press 0 to close warehouse" << std::endl;
        std::cout << std::endl;
        this->ShowAllElectronics();
        std::cout << std::endl;

        int choice;
        std::cin >> choice;

        if (choice == 0) {
            this->Close();
            break;
        }

        int index = choice - 1;

        if (this->_electronics[index] == nullptr) {
            std::cout << "Invalid choice" << std::endl;
            continue;
        }

        this->_electronics[index]->ShowSpec();
    }
}

void Warehouse::Close()
{
    this->_isOpen = false;
    std::cout << "Warehouse is closed" << std::endl;
}

void Warehouse::AddElectronics(IElectronics *electronics)
{
    if (this->_size >= this->_capacity) {
        std::cout << "Warehouse is full" << std::endl;
        return;
    }
    this->_electronics[this->_size++] = electronics;
}

void Warehouse::ShowAllElectronics()
{
    for (int i = 0; i < this->_size; i++) {
        std::cout << i + 1 << ". " << this->_electronics[i]->GetName() << std::endl;
    }
}

void Warehouse::ShowSelectedElectronics(int index)
{
    if (index < 0 || index >= this->_size) {
        std::cout << "Invalid index" << std::endl;
        return;
    }
    this->_electronics[index]->ShowSpec();
}
