//
// Created by ciupacabra_mondial on 11/15/26.
//

#ifndef CNAKE_GAME_H
#define CNAKE_GAME_H

#include "GameRenderer.h"

class Game {
    public:
        GameState* pGameState;
        Snake* pSnake;
        Food* pFood;
        GameRenderer Renderer;

        Game() {
            pGameState = new GameState();
            Renderer = GameRenderer();
            pSnake = new Snake(Renderer.BodyDisplayHeight / 2, Renderer.DisplayWidth / 2);
            pFood = GenerateFood();
        }

    void Run();

    private:
        Food* GenerateFood();
};

#endif //CNAKE_GAME_H
