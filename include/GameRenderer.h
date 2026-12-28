#ifndef CNAKE_GAMERENDERER_H
#define CNAKE_GAMERENDERER_H
#include "models/Food.h"
#include "models/GameState.h"
#include "models/Snake.h"

#include <ncurses.h>

class GameRenderer {
    public:
        WINDOW* Header;
        WINDOW* Body;

        int DisplayWidth = 48;
        int HeaderDisplayHeight = 3;
        int BodyDisplayHeight = 16;

        GameRenderer() {
            Header = create_header_window();
            Body = create_body_window();
        }

        void RenderSnake(Snake* pSnake);
        void RenderFood(Food* pFood);
        void UpdateScore(int score);

        void RenderMenu(GameState* pGameState);

        void ClearGamePlayWindow();
        void RefreshGamePlayWindow();

        char GetInput();

        void RenderScore(int score);

    private:
        WINDOW* create_header_window() const;
        WINDOW* create_body_window() const;

        //void Render(Game* game);
};

#endif //CNAKE_GAMERENDERER_H
