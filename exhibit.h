#ifndef EXHIBIT_H
#define EXHIBIT_H

#include <iostream>
#include <string>

class Exhibit {
protected:
    int id;
    std::string title;
    std::string artist;
    std::string material;
    double weight;
    bool isOnDisplay;

public:
    Exhibit();
    Exhibit(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay);
    Exhibit(const Exhibit& other);
    virtual ~Exhibit();

    int getId() const;
    void setId(int value);
    std::string getTitle() const;
    void setTitle(const std::string& value);
    std::string getArtist() const;
    void setArtist(const std::string& value);
    std::string getMaterial() const;
    void setMaterial(const std::string& value);
    double getWeight() const;
    void setWeight(double value);
    bool getIsOnDisplay() const;
    void setIsOnDisplay(bool value);

    void toggleLocation();

    virtual void applyDamage() = 0;
    virtual double calculateInsurance() const = 0;
    virtual std::string getInfo() const = 0;
};

#endif
