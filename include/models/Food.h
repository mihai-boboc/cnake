//
// Created by ciupacabra_mondial on 12/25/26.
//

#ifndef CNAKE_FOOD_H
#define CNAKE_FOOD_H

struct Food  {
    int x;
    int y;
    char symbol = 'X';

    Food(int maxWidth, int maxHeight) {
        Generate(maxWidth, maxHeight);
    }

    void Generate(int maxWidth, int maxHeight);
};

#endif //CNAKE_FOOD_H
