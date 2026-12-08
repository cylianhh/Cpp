#ifndef WINDSENSOR_H
#define WINDSENSOR_H

class HumiditySensor : public Sensor{
    private :
        int bladeCount;
    
    public :
        WindSensor(int bladeCount);
        string getType() const;
        void printInfo();

}

#endif