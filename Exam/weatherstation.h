#ifndef WEATHERSTATION_H
#define WEATHERSTATION_H

#include "sensor.h"
#include <vector>
#include <string>
using namespace std; 

class WeatherStation{
    private :
        string name;
        static int MAX_SENSORS;
        vector<Sensor*> sensors;
    
    public :
        WeatherStation(string name, static int MAX_SENSORS, vector<Sensor*> sensors);
        void listSensors();
        void addSensor(Sensor s);
        int searchSensorById(string id);


}

#endif