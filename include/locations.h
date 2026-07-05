#ifndef LOCATIONS_H
#define LOCATIONS_H

const int MAX_LOCATIONS = 100;

int displayMenu();
void addLocation(int xcoordArr[], int ycoordArr[], int& size);
void removeLocation(int xcoordArr[], int ycoordArr[], int& size);
void showLocations(const int xcoordArr[], const int ycoordArr[], int size);

#endif