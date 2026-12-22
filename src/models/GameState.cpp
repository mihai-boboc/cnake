enum StateEnum {
    Booted,
    Paused,
    Running,
    GameOver,
    Exiting
};

struct GameState
{
    int score = 0;
    StateEnum state = Booted;
};