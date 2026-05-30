#pragma once

#include "IElectronics.h"

class Warehouse {
    private:
        IElectronics **_electronics;
        int _size;
        int _capacity;
        bool _isOpen;

    public:
        Warehouse(int capacity);
        ~Warehouse();

        void Open();
        void Close();

        void AddElectronics(IElectronics *electronics);

        void ShowAllElectronics();

        void ShowSelectedElectronics(int index);
};