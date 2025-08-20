#pragma once
#include "Vehicle.h"
#include <string>
class Truck :
    public Vehicle
{
private:
    int wheels;

public:
    Truck(const std::string& make, const std::string& model, int year, int wheels);
    ~Truck() override;

    void showDetails() const override;
    void start() const override;
    void stop() const override;
    
};

