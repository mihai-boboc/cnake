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
        GameRenderer* pRenderer;
        int Score = 0;

        Game() {
            pGameState = new GameState();
            pRenderer = new GameRenderer();
            pSnake = new Snake(pRenderer -> DisplayWidth / 2, pRenderer -> BodyDisplayHeight / 2);
            pFood = new Food(pRenderer ->DisplayWidth , pRenderer ->BodyDisplayHeight);
        }

        void UpdateFrame();
        void RenderFrame();

        char GetInput();

        void Run();
};

#endif //CNAKE_GAME_H
