#include "../include/Game.h"

void Game::RenderFrame() {
    pRenderer->ClearGamePlayWindow();
    pRenderer->RenderSnake(pSnake);
    pRenderer->RenderFood(pFood);
    pRenderer->RenderScore(Score);
    pRenderer->RefreshGamePlayWindow();
}

void Game::Run() {
    do {
        if (pGameState -> state == Starting) {
            pSnake-> Spawn();
            pFood -> Spawn();
            pGameState -> state = Running;
        }

        if (pGameState->state != MainMenu || pGameState->state != Paused ) {
            pRenderer->RenderMenu(pGameState);
        }

        while (pGameState->state == Running) {
            RenderFrame();
            UpdateFrame();
        }
    } while (pGameState->state != Exiting);
}

void Game :: UpdateFrame () {
    char direction = pRenderer -> GetInput();

    switch(direction) {
        case 'w' : if (pSnake->CurrentDirection != DOWN) pSnake -> CurrentDirection = UP; break;
        case 's' : if (pSnake->CurrentDirection != UP) pSnake -> CurrentDirection = DOWN; break;
        case 'd' : if (pSnake->CurrentDirection != LEFT) pSnake -> CurrentDirection = RIGHT; break;
        case 'a' : if (pSnake->CurrentDirection != RIGHT) pSnake -> CurrentDirection = LEFT; break;
        case 'q' : pGameState -> state = Paused; return;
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
        || headY <= 0 || headY >= pRenderer->DisplayWidth) {
        pGameState -> state = GameOver;

        return;
    }

    std::vector<Point*> updatedSnake = {};
    if (pFood->x == headX && pFood->y == headY) {

        updatedSnake.push_back(new Point(headX, headY));
        Score += 1;

        for (auto part: pSnake -> Body)
            updatedSnake.push_back(part);

        pSnake -> Body = updatedSnake;
        pFood -> Spawn();
    }
    else {
        pSnake -> Body.back()-> x = headX;
        pSnake -> Body.back()-> y = headY;

        updatedSnake.push_back(pSnake -> Body.back());
        pSnake -> Body.pop_back();

        for (auto part: pSnake -> Body)
            updatedSnake.push_back(part);

        pSnake -> Body = updatedSnake;
    }
}
