#include "Utils.h"
#include <cstdlib>
#include <ctime>

int generateId() {

    static bool generated = false;

    if (!generated) {
        srand(time(0));
        generated = true;
    }

    return rand() % 9000 + 1000;
}

