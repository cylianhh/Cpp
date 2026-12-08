#include "humiditysensor.h"
#include "sensor.h"
#include <string>
#include <iostream>

using namespace std;

HumiditySensor::HumiditySensor(int accuracyPercent) :
    accuracyPercent(accuracyPercent)
{}

string HumiditySensor::getType(){
    return "Humidity";
}

void HumiditySensor::printInfo(){
    cout << "Sensor of type : " << getType() << endl
    << "Sensor id : " << getSensorId() << endl
    << "Model : " << getmodel() << endl
    << "Location : " << getLocation() << endl
    << "Installed in : " << getInstallationYear() << endl
    << "Sampling rate : " << getSamplingRateHz() << endl
    << "Power draw : " << getPowerDrawMw() << endl
    << "This sensor is " << getIsOutOfOrder() << endl
}