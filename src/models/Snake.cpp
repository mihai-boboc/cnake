#include <vector>
enum Direction { UP, DOWN, LEFT, RIGHT };

struct Point {
    int x;
    int y;
};

struct Snake  {
    Direction CurrentDirection = RIGHT;
    int StartSize = 3;

    std::vector<Point*> Body;
    char symbol = 'O';

    Snake(int x, int y) {
        for (int i = 0; i < StartSize; i++) {
            Body.emplace_back(new Point(x + i, y));
        }
    }

    void Update(char direction) {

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
};