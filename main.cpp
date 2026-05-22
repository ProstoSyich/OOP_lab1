#include <iostream>
#include <vector>
#include "Sculpture.h"
#include "Vase.h"
#include "Mosaic.h"

int main() {
    std::vector<Exhibit*> museum;

    museum.push_back(new Sculpture(1, "Discobolus", "Myron", "Marble", 150.0, true, 1.7, 0, 5.0));
    museum.push_back(new Vase(2, "Amphora", "Exekias", "Clay", 5.0, true, 30.0, "Black-figure", 0, 90.0));
    museum.push_back(new Mosaic(3, "Battle of Issus", "Unknown", "Stone", 400.0, false, 12.0, 10, 0.5));

    for (auto item : museum) {
        std::cout << item->getInfo() << " | Insurance: " << item->calculateInsurance() << std::endl;
    }

    for (auto item : museum) {
        item->applyDamage();
        
        if (auto s = dynamic_cast<Sculpture*>(item)) {
            s->repairCracks();
        } else if (auto v = dynamic_cast<Vase*>(item)) {
            v->glueVase();
        }
    }

    for (auto item : museum) {
        delete item;
    }

    return 0;
}
