#include "../../include/models/Food.h"

#include <cstdlib>

void Food::Spawn() {
    x = std::rand() % (maxHeight - 2) + 1;
    y = std::rand() % (maxWidth - 2) + 1;
}