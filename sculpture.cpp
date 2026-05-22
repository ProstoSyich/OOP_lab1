#include "Sculpture.h"
#include <iostream>

Sculpture::Sculpture() : Exhibit(), height(0.0), cracks(0), patinaLevel(10.0) {}

Sculpture::Sculpture(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
                    double height, int cracks, double patina)
    : Exhibit(id, title, artist, material, weight, onDisplay), 
      height(height), cracks(cracks), patinaLevel(patina) {}

Sculpture::Sculpture(const Sculpture& other)
    : Exhibit(other), height(other.height), cracks(other.cracks), patinaLevel(other.patinaLevel) {}

Sculpture::~Sculpture() {}

double Sculpture::getHeight() const { return height; }
void Sculpture::setHeight(double value) { if (value >= 0) height = value; }
int Sculpture::getCracks() const { return cracks; }
void Sculpture::setCracks(int value) { if (value >= 0) cracks = value; }
double Sculpture::getPatinaLevel() const { return patinaLevel; }
void Sculpture::setPatinaLevel(double value) { if (value >= 0) patinaLevel = value; }

void Sculpture::applyDamage() {
    if (getWeight() > 0.1) setWeight(getWeight() * 0.98);
    cracks = static_cast<int>(cracks * 1.2 + 2);
    patinaLevel = (patinaLevel * 1.1 + 5 > 100) ? 100 : patinaLevel * 1.1 + 5;
}

double Sculpture::calculateInsurance() const {
    double base = getWeight() * 200;
    double current = getIsOnDisplay() ? base : base * 0.8;
    return (current + (height * 1000)) * (1.0 + (cracks * 0.15));
}

std::string Sculpture::getInfo() const {
    return "Sculpture: " + getTitle() + " [" + getArtist() + "]";
}

void Sculpture::repairCracks() {
    if (cracks > 0) {
        setWeight(getWeight() + (cracks * 0.05));
        cracks = 0;
    }
}

void Sculpture::cleanPatina() {
    patinaLevel = 0;
}
