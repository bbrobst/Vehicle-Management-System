#pragma once
#include "Vehicle.h"
#include <string>

class Truck;

class Car :
    public Vehicle
{

private:
    std::string engineType;

public:
    Car(const std::string& make, const std::string& model, int year, const std::string& engineType);
    ~Car() override;

    void showDetails() const override;
    void start() const override;
    void stop() const override;
    
};

