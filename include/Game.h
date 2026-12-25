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

        Game() {
            pGameState = new GameState();
            pRenderer = new GameRenderer();
            pSnake = new Snake(pRenderer -> BodyDisplayHeight / 2, pRenderer -> DisplayWidth / 2);
            pFood = new Food(pRenderer -> BodyDisplayHeight, pRenderer ->DisplayWidth);
        }

        void UpdateGameState(char direction, Snake * snake, Food * food, GameRenderer* game_state);
        void Run();
};

#endif //CNAKE_GAME_H
