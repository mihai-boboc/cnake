#include <cstring>
#include <ncurses.h>

#include "../include/Game.h"

using namespace std;

int main() {
    initscr();
    noecho();

    auto game = new Game();
    game->Run();

    endwin();
    return 0;
}
