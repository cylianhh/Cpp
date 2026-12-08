#ifndef SENSOR_H
#define SENSOR_H

#include <string>
using namespace std; 

class Sensor{
    private :
        string sensorId;
        string model;
        string location;
        int installationYear;
        double samplingRateHz;
        double powerDrawMw;
        bool isOutOfOrder;

    public :
        Sensor();
        Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder);
        Sensor(Sensor());

        string getSensorId() const;
        string getModel() const;
        string getLocation() const;
        int getInstallationYear() const;
        double getSamplingRateHz() const;
        double getPowerDrawMw() const;
        bool getIsOutOfOrder() const;

        void setSensorID(string new_id);
        void setSensorID(string new_model);
        void setLocation(string new_location);
        void setInstallationYear(int new_instal);
        void setSensorID(double new_samp);
        void setSensorID(double new_power);
        void setSensorID(bool new_order);
        
        void calibrate();
        virtual string getType()=0 const;
        virtual void printInfo() = 0;

}
#endif