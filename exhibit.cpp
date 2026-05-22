#include "Exhibit.h"

Exhibit::Exhibit() : id(0), title("New"), artist("Unknown"), material("Clay"), weight(1.0), isOnDisplay(false) {}

Exhibit::Exhibit(int id, std::string title, std::string artist, std::string material, double weight, bool onDisplay)
    : id(id), title(title), artist(artist), material(material), weight(weight), isOnDisplay(onDisplay) {}

Exhibit::Exhibit(const Exhibit& other)
    : id(0), title(other.title + " (Copy)"), artist(other.artist), material(other.material), 
      weight(other.weight), isOnDisplay(other.isOnDisplay) {}

Exhibit::~Exhibit() {}

int Exhibit::getId() const { return id; }
void Exhibit::setId(int value) { id = value; }
std::string Exhibit::getTitle() const { return title; }
void Exhibit::setTitle(const std::string& value) { title = value; }
std::string Exhibit::getArtist() const { return artist; }
void Exhibit::setArtist(const std::string& value) { artist = value; }
std::string Exhibit::getMaterial() const { return material; }
void Exhibit::setMaterial(const std::string& value) { material = value; }
double Exhibit::getWeight() const { return weight; }
void Exhibit::setWeight(double value) { if (value >= 0) weight = value; }
bool Exhibit::getIsOnDisplay() const { return isOnDisplay; }
void Exhibit::setIsOnDisplay(bool value) { isOnDisplay = value; }

void Exhibit::toggleLocation() {
    isOnDisplay = !isOnDisplay;
}
