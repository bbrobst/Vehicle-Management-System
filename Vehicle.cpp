#include "Vehicle.h"
#include <iostream>

int Vehicle::totalVehicles = 0;

Vehicle::Vehicle(const std::string& make, const std::string& model, int year) : make(make), model(model), year(year)
{
}

Vehicle::~Vehicle()
{
}

void Vehicle::displayTotalVehicles()
{
	std::cout << "Total vehicles: " << Vehicle::totalVehicles << "\n";
}

void compareYears(const Vehicle& v1, const Vehicle& v2)
{
	std::cout << "*** The Newer Vehicle ***\n";
	if (v1.year > v2.year) {
		v1.showDetails();
	}
	else if (v1.year < v2.year) {
		v2.showDetails();
	}
	else {
		std::cout << "Vehicles were released in the same year.\n";
		v1.showDetails();
		std::cout << "\n";
		v2.showDetails();
	}
}
