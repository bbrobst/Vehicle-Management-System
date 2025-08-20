#pragma once
#include "Vehicle.h"
#include <string>
class Bike :
    public Vehicle
{

public:
    Bike(const std::string& make, const std::string& model, int year);
    ~Bike() override;

    void showDetails() const override;
    void start() const override;
    void stop() const override;
    
};

