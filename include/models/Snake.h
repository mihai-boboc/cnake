//
// Created by ciupacabra_mondial on 12/25/26.
//

#ifndef CNAKE_SNAKE_H
#define CNAKE_SNAKE_H

#include <vector>
#include "Point.h"

enum Direction { UP, DOWN, LEFT, RIGHT };

struct Snake {
    Direction CurrentDirection = RIGHT;
    int StartSize = 3;

    std::vector<Point*> Body;
    char symbol = 'O';

    Snake(int x, int y) {
        for (int i = 0; i < StartSize; i++) {
            Body.emplace_back(new Point(x, y + i));
        }
    }

    void Update(char direction);
};

#endif //CNAKE_SNAKE_H
