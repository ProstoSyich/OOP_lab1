#ifndef SCULPTURE_H
#define SCULPTURE_H

#include "Exhibit.h"

class Sculpture : public Exhibit {
private:
    double height;
    int cracks;
    double patinaLevel;

public:
    Sculpture();
    Sculpture(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
              double height, int cracks, double patina);
    Sculpture(const Sculpture& other);
    ~Sculpture();

    double getHeight() const;
    void setHeight(double value);
    int getCracks() const;
    void setCracks(int value);
    double getPatinaLevel() const;
    void setPatinaLevel(double value);

    void applyDamage() override;
    double calculateInsurance() const override;
    std::string getInfo() const override;

    void repairCracks();
    void cleanPatina();
};

#endif
