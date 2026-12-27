#pragma once
#include <string>

class Toy {
private:
    std::string name;   
    int ageLimit;        
    double price;        
    bool hasBattery;     

public:
    Toy();
    Toy(std::string n, int age, double p, bool battery);
    ~Toy();

    void setName(std::string n);
    void setAgeLimit(int age);
    void setPrice(double p);
    void setHasBattery(bool battery);

    std::string getName() const;
    int getAgeLimit() const;
    double getPrice() const;
    bool getHasBattery() const;

    void play() const;
};
