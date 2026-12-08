#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H

class TemperatureSensor : public Sensor{
    private :
        int measurementRange;
    
    public :
        TemperatureSensor(int measurementRange);
        string getType() const;
        void printInfo();

}

#endif