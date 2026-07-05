#include <iostream>
#include "../include/locations.h"
using namespace std;

int displayMenu() 
{
    int choices;
    cout << "Choose an option:" << endl
         << "1) Store a new location" << endl
         << "2) Remove a location" << endl
         << "3) Show stored locations" << endl
         << "4) Exit Program" << endl;
    cin >> choices;
    return choices;
}

void addLocation(int xcoordArr[], int ycoordArr[], int& size) 
{
    if (size >= MAX_LOCATIONS)
    {
        cout << "Storage full. Cannot add more locations." << endl;
        return;
    }

    cout << "Enter X Coordinate: ";
    cin >> xcoordArr[size];

    cout << "Enter Y Coordinate: ";
    cin >> ycoordArr[size];

    cout << "Location " << xcoordArr[size] << ", " << ycoordArr[size] << " has been stored." << endl;

    size++;
}

void removeLocation(int xcoordArr[], int ycoordArr[], int& size) 
{
    int index;
    cout << "The following locations are stored:" << endl;

    for (int i = 0; i < size; i++) 
    {
        cout << i + 1 << ": " << xcoordArr[i] << ", " << ycoordArr[i] << endl;
    }
    cout << "Which location do you want to remove? ";

    cin >> index;

    index--; // Adjust for 0-based indexing

    if (index < 0 || index >= size) 
    {
        cout << "Invalid index." << endl;
        return;
    }

    for (int i = index; i < size - 1; i++) 
    {
        xcoordArr[i] = xcoordArr[i + 1];
        ycoordArr[i] = ycoordArr[i + 1];
    }

    size--;

    cout << "Location removed." << endl;
}

void showLocations(const int xcoordArr[], const int ycoordArr[], int size) 
{
    cout << "The following locations are stored:" << endl;

    for (int i = 0; i < size; i++) 
    {
        cout << i + 1 << ": " << xcoordArr[i] << ", " << ycoordArr[i] << endl;
    }
}