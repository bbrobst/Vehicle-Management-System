#pragma once
#include <string>
class Vehicle
{
protected:
	std::string make, model;
	int year;
	static int totalVehicles;
public:
	Vehicle(const std::string& make, const std::string& model, int year);
	virtual ~Vehicle();

	virtual void start() const = 0;
	virtual void stop() const = 0;
	virtual void showDetails() const = 0;


	static void displayTotalVehicles();

	friend void compareYears(const Vehicle& v1, const Vehicle& v2);
};



