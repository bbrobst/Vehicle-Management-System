#include "Vehicle.h"
#include "Car.h"
#include "Bike.h"
#include "Truck.h"
#include <vector>
#include <iostream>

int main() {
	std::vector<const Vehicle*> vehicles;

	vehicles.push_back(new Car("Ford", "Explorer", 2022, "Gasoline"));
	vehicles[0]->displayTotalVehicles();
	vehicles.push_back(new Bike("Yamaha", "Expert", 2009));
	vehicles[1]->displayTotalVehicles();
	vehicles.push_back(new Truck("Diejer", "Highroller", 2015, 8));
	vehicles[2]->displayTotalVehicles();

	for (const auto& vehicle : vehicles) {
		vehicle->start();
		vehicle->stop();
		vehicle->showDetails();
		std::cout << "\n";
	}

	compareYears(*vehicles[0], *vehicles[1]);

	for (auto vehicle : vehicles) {
		delete vehicle;
	}

	Vehicle::displayTotalVehicles();
}


