#include "../../include/models/Snake.h"

#include <vector>


void Snake :: Update(char direction) {

    switch(direction) {
        case 'w' : CurrentDirection = UP; break;
        case 's' : CurrentDirection = DOWN; break;
        case 'd' : CurrentDirection = RIGHT; break;
        case 'a' : CurrentDirection = LEFT; break;
    }

    std::vector<Point*> updatedSnake = {};
    auto head = new Point(Body[0]->x, Body[0]->y);

    switch (CurrentDirection) {
        case UP: head->x -= 1; break;
        case DOWN: head-> x += 1; break;
        case RIGHT: head->y += 1; break;
        case LEFT: head->y -= 1; break;
    }

    updatedSnake.push_back(head);

    for (auto part: Body) {
        updatedSnake.push_back(part);
    }

    Body = updatedSnake;
}

void Snake::Clear() {
    Body = {};
}

void Snake::Spawn() {
    for (int i = 0; i < startSize; i++) {
        Body.emplace_back(new Point(originHeight, originWidth - i));
    }
}
