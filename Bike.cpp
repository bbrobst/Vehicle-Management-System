#include "Bike.h"
#include <iostream>

Bike::Bike(const std::string& make, const std::string& model, int year) : Vehicle(make, model, year)
{
	totalVehicles++;
}

Bike::~Bike()
{
	totalVehicles--;
}

void Bike::showDetails() const
{
	std::cout << "Make: " << make << "\n";
	std::cout << "Model: " << model << "\n";
	std::cout << "Year: " << year << "\n\n";
}


void Bike::start() const
{
	std::cout << "Starting Bike...\n";
}

void Bike::stop() const
{
	std::cout << "Stopping Bike...\n";
}

