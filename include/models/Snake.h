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
    int startSize = 3;
    int originWidth;
    int originHeight;

    std::vector<Point*> Body;
    char symbol = 'O';

    Snake(const int originWidth, const int originHeight) {
        this -> originWidth = originWidth;
        this -> originHeight = originHeight;
        Spawn();
    }

    void Update(char direction);
    void Spawn();
    void Clear();

};

#endif //CNAKE_SNAKE_H
