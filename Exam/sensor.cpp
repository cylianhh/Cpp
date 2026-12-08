#include "sensor.h"

#include <iostream>
#include <string>
using namespace std;

Sensor::Sensor(){}

Sensor::Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder) :
    sensorID(sensorId), model(model), location(location), installationYear(installationYear), samplingRateHz(samplingRateHz), powerDrawMw(powerDrawMw), isOutOfOrder(isOutOfOrder)
{}

Sensor::Sensor(const Sensor &s){}

string Sensor::getSensorId() const {
    return sensorId;
}

string Sensor::getModel() const {
    return model;
}

string Sensor::getLocation() const {
    return location;
}

int Sensor::getInstallationYear() const {
    return installationYear;
}

double Sensor::getSamplingRateHz() const {
    return samplingRateHz;
}

double Sensor::getPowerDrawMw() const {
    return powerDrawMw;
}

bool Sensor::getIsOutOfOrder() const {
    return isOutOfOrder;
}

void Sensor::setSensorID(string new_id) {
    sensorId = new_id;
}

void Sensor::setSensorID(string new_model) {
    model = new_model;
}

void Sensor::setLocation(string new_location) {
    location = new_location;
}

void Sensor::setInstallationYear(int new_instal) {
    installationYear = new_instal;
}

void Sensor::setSensorID(double new_samp) {
    samplingRateHz = new_samp;
}

void Sensor::setSensorID(double new_power) {
    powerDrawMw = new_power;
}

void Sensor::setSensorID(bool new_order) {
    isOutOfOrder = new_order;
}

void Sensor::calibrate(){
    if (isOutOfOrder){
        cout << "Sensor" << sensorId << "is out of order"
    }
    else{
        cout << "Calibrating sensor" << sensorId << "at" << samplingRateHz << "Hz"
    }
}

string Sensor::getType(){
    return 
}