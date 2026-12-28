#include <cstring>
#include <ncurses.h>
#include <vector>

#include "../include/GameRenderer.h"

#include <string>
using namespace std;

WINDOW* GameRenderer::create_header_window() const {
    const char* title = "Cnake";

    int startY = 1;
    int startX = 1;

    WINDOW* headerWindow = newwin(HeaderDisplayHeight , DisplayWidth, startY, startX);

    box(headerWindow, 0, 0);
    mvwprintw(headerWindow, 1, (DisplayWidth - strlen(title))/2, "%s", title);
    wrefresh(headerWindow);
    return headerWindow;
}

WINDOW* GameRenderer::create_body_window() const {
    int startY = HeaderDisplayHeight + 1;
    int startX = 1;

    WINDOW* bodyWindow = newwin(BodyDisplayHeight + 2, DisplayWidth, startY, startX);
    wtimeout(bodyWindow, 150);
    keypad(bodyWindow, true);

    box(bodyWindow, 0, 0);
    wrefresh(bodyWindow);

    return bodyWindow;
}

void GameRenderer::RenderSnake(Snake* pSnake) {
    for (Point* object: pSnake->Body) {
        mvwprintw(Body,
           object->x, object->y,
           "%c", pSnake->symbol
        );
    }
}

void GameRenderer::RenderFood(Food* pFood) {
    mvwprintw(Body,
        pFood->x, pFood->y,
        "%c", pFood-> symbol
    );
}

void GameRenderer::UpdateScore(int score) {
    mvwprintw(Header,
        (DisplayWidth - strlen(to_string(score).c_str()))/2, 1,
        "%i", score
    );
}

void GameRenderer :: RenderMenu(GameState* pGameState) {

    std::vector<std::string> choices = {
        "Start",
        "Exit"
    };

    switch (pGameState->state) {
        case MainMenu: choices[0] = "Start";break;
        case Paused: choices[0] = "Resume";break;
        case GameOver: choices[0] = "Restart";break;
    }

    int choice;
    int highlight = 0;

    wrefresh(Body);

    while (true) {
        for (int i = 0; i < choices.size(); i++) {
            if (i == highlight)
                wattron(Body, A_REVERSE);
            mvwprintw(Body, i + 2, 3, choices[i].c_str());
            wattroff(Body, A_REVERSE);
        }
        choice = wgetch(Body);

        switch(choice) {
            case 'w' :
                if (highlight > 0)
                    highlight--;
                break;
            case 's':
                if (highlight < choices.size() - 1)
                    highlight++;
                break;
            default:
                break;
        }

        if (choice == 'e') {
            mvwprintw(Body, 1, 1, choices[highlight].c_str());
            break;
        }
    }

    switch (highlight) {
        case 0:
            pGameState -> state = Running;
            break;
        case 1:
            pGameState -> state = Exiting;
            break;
        default:
            break;
    }
}

void GameRenderer::ClearGamePlayWindow() {
    wclear(Body);
    box(Body, 0, 0);
}

void GameRenderer::RefreshGamePlayWindow() {
    wrefresh(Body);
}

char GameRenderer::GetInput() {
    return  wgetch(Body);
}

void GameRenderer::RenderScore(int score) {
    mvwprintw(Header, 1, (DisplayWidth - 8) / 2, "Score %i", score);
    wrefresh(Header);
}
