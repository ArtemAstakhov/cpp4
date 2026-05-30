#include <iostream>

#include "Player.h"
#include "Laptop.h"
#include "WashingMachine.h"
#include "Warehouse.h"

int main()
{
    Player player(100, 10, "Sony Walkman");
    Laptop laptop(1, 100, 15, "Dell XPS 13");
    WashingMachine washingMachine(10, 10, "Samsung Washing Machine");

    Warehouse warehouse(10);
    warehouse.AddElectronics(&player);
    warehouse.AddElectronics(&laptop);
    warehouse.AddElectronics(&washingMachine);

    warehouse.Open();

    return 0;
}