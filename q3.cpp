// IC151 — Lab 1B, question 3: what happens on this tick
//
// Read the tick number and report what the level does on it.
// See README.md for the rules and the exact output.

#include <iostream>

int main() {
    int tick = 0;
    std::cin >> tick;

    if (tick <0) {
        std::cout << "INVALID" << '\n';
    }
    else if (tick%3==0 && tick%5==0) {
        std::cout << "BOSS" << '\n';
    }
    else if (tick%3==0 ) {
        std::cout << "SPAWN" << '\n';
    }
    else if (tick%5==0) {
        std::cout << "HEAL" << '\n';
    }
    else {
        std::cout << "QUIET" << '\n';
    }
return 0;
}
