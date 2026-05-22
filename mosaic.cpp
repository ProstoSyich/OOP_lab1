#include "Mosaic.h"
#include <iostream>

Mosaic::Mosaic() : Exhibit(), area(0.0), missingPieces(0), alignmentError(0.1) {}

Mosaic::Mosaic(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
               double area, int missingPieces, double error)
    : Exhibit(id, title, artist, material, weight, onDisplay), 
      area(area), missingPieces(missingPieces), alignmentError(error) {}

Mosaic::Mosaic(const Mosaic& other)
    : Exhibit(other), area(other.area), missingPieces(other.missingPieces), alignmentError(other.alignmentError) {}

Mosaic::~Mosaic() {}

double Mosaic::getArea() const { return area; }
void Mosaic::setArea(double value) { if (value >= 0) area = value; }

int Mosaic::getMissingPieces() const { return missingPieces; }
void Mosaic::setMissingPieces(int value) { if (value >= 0) missingPieces = value; }

double Mosaic::getAlignmentError() const { return alignmentError; }
void Mosaic::setAlignmentError(double value) { if (value >= 0) alignmentError = value; }

void Mosaic::applyDamage() {
    if (getWeight() > 0.1) setWeight(getWeight() * 0.98);
    missingPieces = static_cast<int>(missingPieces * 1.15 + 10);
    alignmentError = alignmentError * 1.4 + 0.5;
}

double Mosaic::calculateInsurance() const {
    double base = getWeight() * 200;
    double current = getIsOnDisplay() ? base : base * 0.8;
    return (current + (area * 500)) * (1.0 + (alignmentError * 0.5)) * (1.0 + (missingPieces * 0.02));
}

std::string Mosaic::getInfo() const {
    return "Mosaic: " + title + " (" + std::to_string((int)area) + " m2)";
}

void Mosaic::restoreTesserae() {
    if (missingPieces > 0) {
        setWeight(getWeight() + (missingPieces * 0.1));
        missingPieces = 0;
    }
}

void Mosaic::calibrateTesserae() {
    alignmentError = 0.05;
}
