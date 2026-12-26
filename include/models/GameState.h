//
// Created by ciupacabra_mondial on 12/25/26.
//

#ifndef CNAKE_GAMESTATE_H
#define CNAKE_GAMESTATE_H

enum StateEnum {
    MainMenu,
    Paused,
    Starting,
    Running,
    GameOver,
    Exiting
};

struct GameState
{
    int score = 0;
    StateEnum state = MainMenu;
};

#endif //CNAKE_GAMESTATE_H
