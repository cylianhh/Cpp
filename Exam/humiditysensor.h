#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H

class HumiditySensor : public Sensor{
    private :
        int accuracyPercent;
    
    public :
        HumiditySensor(int accuracyPercent);
        string getType() const;
        void printInfo();

}

#endif