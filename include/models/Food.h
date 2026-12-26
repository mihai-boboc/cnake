//
// Created by ciupacabra_mondial on 12/25/26.
//

#ifndef CNAKE_FOOD_H
#define CNAKE_FOOD_H

struct Food  {
    int x;
    int y;
    int maxWidth;
    int maxHeight;
    char symbol = 'X';

    Food(const int maxWidth, const int maxHeight) {
        this->maxWidth = maxWidth;
        this->maxHeight = maxHeight;
        Spawn();
    }

    void Spawn();
};

#endif //CNAKE_FOOD_H
