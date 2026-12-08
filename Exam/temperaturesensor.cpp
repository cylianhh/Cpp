#include "temperaturesensor.h"
#include "sensor.h"

#include <string>
#include <iostream>

using namespace std;

TemperatureSensor::TemperatureSensor(int measurementRange) :
    measurementRange(measurementRange)
{}

string TemperatureSensor::getType(){
    return "Temperature";
}

void TemperatureSensor::printInfo(){
    cout << "Sensor of type : " << getType() << endl
    << "Sensor id : " << getSensorId() << endl
    << "Model : " << getmodel() << endl
    << "Location : " << getLocation() << endl
    << "Installed in : " << getInstallationYear() << endl
    << "Sampling rate : " << getSamplingRateHz() << endl
    << "Power draw : " << getPowerDrawMw() << endl
    << "This sensor is " << getIsOutOfOrder() << endl
}