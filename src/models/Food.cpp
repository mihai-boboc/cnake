#include "../../include/models/Food.h"

#include <cstdlib>

void Food::Generate(int maxWidth, int maxHeight) {
    x = std::rand() % (maxHeight - 1) + 1;
    y = std::rand() % (maxWidth - 1) + 1;
}