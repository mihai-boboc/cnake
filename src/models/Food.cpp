#include "../../include/models/Food.h"

#include <cstdlib>

void Food::Generate(int maxWidth, int maxHeight) {
    x = std::rand() % maxHeight;
    y = std::rand() % maxWidth;
}
