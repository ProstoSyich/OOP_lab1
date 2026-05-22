#include "Vase.h"
#include <iostream>

Vase::Vase() : Exhibit(), diameter(0.0), paintingType("нет"), fragments(0), varnishGloss(10.0) {}

Vase::Vase(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
           double diameter, std::string paintingType, int fragments, double gloss)
    : Exhibit(id, title, artist, material, weight, onDisplay), 
      diameter(diameter), paintingType(paintingType), fragments(fragments), varnishGloss(gloss) {}

Vase::Vase(const Vase& other)
    : Exhibit(other), diameter(other.diameter), paintingType(other.paintingType), 
      fragments(other.fragments), varnishGloss(other.varnishGloss) {}

Vase::~Vase() {}

double Vase::getDiameter() const { return diameter; }
void Vase::setDiameter(double value) { if (value >= 0) diameter = value; }

std::string Vase::getPaintingType() const { return paintingType; }
void Vase::setPaintingType(const std::string& value) { paintingType = value; }

int Vase::getFragments() const { return fragments; }
void Vase::setFragments(int value) { if (value >= 0) fragments = value; }

double Vase::getVarnishGloss() const { return varnishGloss; }
void Vase::setVarnishGloss(double value) { if (value >= 0) varnishGloss = value; }

void Vase::applyDamage() {
    if (getWeight() > 0.1) setWeight(getWeight() * 0.98);
    fragments = static_cast<int>(fragments * 1.3 + 3);
    varnishGloss = (varnishGloss * 0.85 - 5 < 0) ? 0 : varnishGloss * 0.85 - 5;
}

double Vase::calculateInsurance() const {
    double base = getWeight() * 200;
    double current = getIsOnDisplay() ? base : base * 0.8;
    double risk = (varnishGloss < 50) ? 2.5 : 1.0;
    return (current + (diameter * 200)) * (1.0 + (fragments * 0.25)) * risk;
}

std::string Vase::getInfo() const {
    return "Vase: " + title + " [" + paintingType + "]";
}

void Vase::glueVase() {
    if (fragments > 0) {
        setWeight(getWeight() + 0.1);
        fragments = 0;
    }
}

void Vase::recoatVarnish() {
    varnishGloss = 100.0;
}
