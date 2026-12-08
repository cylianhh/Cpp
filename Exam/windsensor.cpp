#include "windsensor.h"
#include "sensor.h"
#include <string>
#include <iostream>

using namespace std;

WindSensor::WindSensor(int bladeCount) :
    bladeCount(bladeCount)
{}

string WindSensor::getType(){
    return "Wind";
}

void WindSensor::printInfo(){
    cout << "Sensor of type : " << getType() << endl
    << "Sensor id : " << getSensorId() << endl
    << "Model : " << getmodel() << endl
    << "Location : " << getLocation() << endl
    << "Installed in : " << getInstallationYear() << endl
    << "Sampling rate : " << getSamplingRateHz() << endl
    << "Power draw : " << getPowerDrawMw() << endl
    << "This sensor is " << getIsOutOfOrder() << endl
}