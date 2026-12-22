#ifndef CNAKE_GAMERENDERER_H
#define CNAKE_GAMERENDERER_H

#endif //CNAKE_GAMERENDERER_H
#include "../src/models/Snake.cpp"
#include "../src/models/Food.cpp"
#include "../src/models/GameState.cpp"

#include <ncurses.h>

class GameRenderer {
    public:
        WINDOW* Header;
        WINDOW* Body;
        uint8_t Score;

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

    private:
        [[nodiscard]] WINDOW* create_header_window() const;
        [[nodiscard]] WINDOW* create_body_window() const;

        //void Render(Game* game);
};
