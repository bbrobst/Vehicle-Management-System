#include "Car.h"
#include <iostream>

Car::Car(const std::string& make, const std::string& model, int year, const std::string& engineType) : Vehicle(make, model, year), engineType(engineType)
{
	totalVehicles++;
}

Car::~Car()
{
	totalVehicles--;
}

void Car::showDetails() const
{
	std::cout << "Make: " << make << "\n";
	std::cout << "Model: " << model << "\n";
	std::cout << "Year: " << year << "\n";
	std::cout << "Engine Type: " << engineType << "\n\n";
}

void Car::start() const
{
	std::cout << "Starting car...\n";
}

void Car::stop() const
{
	std::cout << "Stopping car...\n";
}


