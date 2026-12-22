#include "../include/Game.h"

#include <cstdlib>

Food* Game::GenerateFood() {
    return new Food(std::rand() % Renderer.BodyDisplayHeight, std::rand() % Renderer.DisplayWidth);
}

void Game::Run() {

    while (pGameState->state != Exiting) {

        if (pGameState->state != Running ) {
            Renderer.RenderMenu(pGameState);
        }

        Renderer.ClearGamePlayWindow();
        while (pGameState->state == Running) {

            Renderer.ClearGamePlayWindow();
            Renderer.RenderSnake(pSnake);
            Renderer.RenderFood(pFood);
            Renderer.RefreshGamePlayWindow();

            pSnake->Update(wgetch(Renderer.Body));

            if (pFood->x != pSnake->Body[0]->x|| pFood-> y!= pSnake->Body[0]->y)
                pSnake->Body.pop_back();
            else
                pFood = GenerateFood();
        }
    }
}
