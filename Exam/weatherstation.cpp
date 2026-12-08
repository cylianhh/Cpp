#include "weatherstation.h"
#include "sensor.h"

#include <string>
#include <vector>
#include <iostream>

WeatherStation::WeatherStation(string name, static int MAX_SENSORS, vector<Sensor*> sensors) :
    name(name), MAX_SENSORS(MAX_SENSORS), sensors(sensors)
{}

void listSensors(){
    for (int i=0; i<sensors.size();i++){
        cout << sensors[i];
    }
}

void WeatherStation::addSensor(Sensor s) {    
    sensors.push_back(s);

    if (sensors.size() > MAX_SENSORS) {
        MAX_SENSORS = sensors.size();
    }

}

int WeatherStation::searchSensorById(string id){
    for (int i=0; i< sensor.size(); i++){
        if (sensors[i].id==id){
            return i;
        }
    }
    return -1;
}