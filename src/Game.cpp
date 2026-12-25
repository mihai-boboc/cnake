#include "../include/Game.h"

#include <cstdlib>

void Game::Run() {
    while (pGameState->state != Exiting) {
        if (pGameState->state != Running ) {
            pRenderer->RenderMenu(pGameState);
        }

        pRenderer->ClearGamePlayWindow();
        while (pGameState->state == Running) {

            pRenderer->ClearGamePlayWindow();
            pRenderer->RenderSnake(pSnake);
            pRenderer->RenderFood(pFood);
            pRenderer->RefreshGamePlayWindow();

            UpdateGameState(pSnake, pFood, pRenderer);
        }
    }
}

void Game :: UpdateGameState (Snake* pSnake, Food* pFood, GameRenderer* pRenderer) {
    char direction = wgetch(pRenderer -> Body);

    switch(direction) {
        case 'w' : if (pSnake->CurrentDirection != DOWN) pSnake -> CurrentDirection = UP; break;
        case 's' : if (pSnake->CurrentDirection != UP) pSnake -> CurrentDirection = DOWN; break;
        case 'd' : if (pSnake->CurrentDirection != LEFT) pSnake -> CurrentDirection = RIGHT; break;
        case 'a' : if (pSnake->CurrentDirection != RIGHT) pSnake -> CurrentDirection = LEFT; break;
    }

    int headX = pSnake -> Body[0]->x;
    int headY = pSnake -> Body[0]->y;

    switch (pSnake->CurrentDirection) {
        case UP: headX -= 1; break;
        case DOWN: headX += 1; break;
        case RIGHT: headY += 1; break;
        case LEFT: headY -= 1; break;
    }

    if ( headX <= 0 || headX >= pRenderer->BodyDisplayHeight
        || headY <= 0 || headX >= pRenderer->DisplayWidth) {
        pGameState -> state = GameOver;
        return;
    }



    std::vector<Point*> updatedSnake = {};
    if (pFood->x == headX && pFood->y == headY) {

        updatedSnake.push_back(new Point(headX, headY));

        for (auto part: pSnake -> Body)
            updatedSnake.push_back(part);

        pSnake -> Body = updatedSnake;
        pFood->Generate(pRenderer -> DisplayWidth, pRenderer -> BodyDisplayHeight);
    }
    else {
        std::vector<Point*> updatedSnake = {};

        pSnake -> Body.back()-> x = headX;
        pSnake -> Body.back()-> y = headY;

        updatedSnake.push_back(pSnake -> Body.back());
        pSnake -> Body.pop_back();

        for (auto part: pSnake -> Body)
            updatedSnake.push_back(part);

        pSnake -> Body = updatedSnake;
    }
}
