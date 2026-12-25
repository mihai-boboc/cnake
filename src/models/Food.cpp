#include "../../include/models/Food.h"

#include <cstdlib>

void Food::Generate(int maxWidth, int maxHeight) {
    x = std::rand() % (maxHeight - 1) + 1; // exclude the border when placing food
    y = std::rand() % (maxWidth - 1) + 1;
}
