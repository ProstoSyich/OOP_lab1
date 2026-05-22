#ifndef MOSAIC_H
#define MOSAIC_H

#include "Exhibit.h"

class Mosaic : public Exhibit {
private:
    double area;
    int missingPieces;
    double alignmentError;

public:
    Mosaic();
    Mosaic(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay, 
           double area, int missingPieces, double error);
    Mosaic(const Mosaic& other);
    ~Mosaic();

    double getArea() const;
    void setArea(double value);
    int getMissingPieces() const;
    void setMissingPieces(int value);
    double getAlignmentError() const;
    void setAlignmentError(double value);

    void applyDamage() override;
    double calculateInsurance() const override;
    std::string getInfo() const override;

    void restoreTesserae();
    void calibrateTesserae();
};

#endif
