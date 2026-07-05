#include <iostream>
#include "locations.h"

using namespace std;

int main() 
{
    // Coordinate storage
    int xcoordArr[MAX_LOCATIONS]; // X coordinates
    int ycoordArr[MAX_LOCATIONS]; // Y coordinates

    // Program state
    int size = 0; // Number of stored locations
    int option;

    do
    {
        option = displayMenu();

        switch (option)
        {
            case 1:
                addLocation(xcoordArr, ycoordArr, size);
                break;

            case 2:
                removeLocation(xcoordArr, ycoordArr, size);
                break;

            case 3:
                showLocations(xcoordArr, ycoordArr, size);
                break;

            case 4:
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid option." << endl;
        }

    } while (option != 4);

    return 0;
}