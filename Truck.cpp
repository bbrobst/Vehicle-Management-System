#include "Truck.h"
#include <iostream>

Truck::Truck(const std::string& make, const std::string& model, int year, int wheels) : Vehicle(make, model, year), wheels(wheels)
{
	totalVehicles++;
}

Truck::~Truck()
{
	totalVehicles--;
}

void Truck::showDetails() const
{
	std::cout << "Make: " << make << "\n";
	std::cout << "Model: " << model << "\n";
	std::cout << "Year: " << year << "\n";
	std::cout << "Number of Wheels: " << wheels << "\n";
}

void Truck::start() const
{
	std::cout << "Starting truck...\n";
}

void Truck::stop() const
{
	std::cout << "Stopping truck...\n";
}




