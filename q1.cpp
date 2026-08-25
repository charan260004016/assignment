// IC151 — Lab 1B, question 1: how badly hurt is the actor
//
// Read the actor's health and report its state.
// See README.md for the rules and the exact output.

#include <iostream>

int main() {
    int hp, maxHp;
    std::cin >> hp;
    std::cin >> maxHp;
    
    if (hp < 0 || maxHp <=0 || hp>maxHp) { 
        std::cout << "INVALID";
    }
    else if (hp==0) {
        std::cout << "DEAD";
    }
    else if (hp*4 <= maxHp) {
        std::cout << "CRITICAL";
    }
    else if (hp<maxHp) {
        std::cout << "HURT";
    }
    else {
        std::cout << "FULL";
    }
        
return 0;
}
