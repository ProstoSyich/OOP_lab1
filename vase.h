#ifndef VASE_H
#define VASE_H

#include "Exhibit.h"

class Vase : public Exhibit {
private:
    double diameter;
    std::string paintingType;
    int fragments;
    double varnishGloss;

public:
    Vase();
    Vase(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
         double diameter, std::string paintingType, int fragments, double gloss);
    Vase(const Vase& other);
    ~Vase();

    double getDiameter() const;
    void setDiameter(double value);
    std::string getPaintingType() const;
    void setPaintingType(const std::string& value);
    int getFragments() const;
    void setFragments(int value);
    double getVarnishGloss() const;
    void setVarnishGloss(double value);

    void applyDamage() override;
    double calculateInsurance() const override;
    std::string getInfo() const override;

    void glueVase();
    void recoatVarnish();
};

#endif
