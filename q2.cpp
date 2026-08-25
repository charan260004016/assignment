// IC151 — Lab 1B, question 2: one move on the board
//
// Read a position and a command, then report where the actor ends up.
// See README.md for the board, the rules and the exact output.

#include <iostream>

int main() {
    int row = 0;
    int column = 0;
    char command = ' ';
    std::cin >> row >> column >> command;

    int dRow = 0;
    int dColumn = 0;

    switch (command) {
        case 'w':
            dRow = -1;
            break;
        case 's':
            dRow = 1;
            break;
        case 'a':
            dColumn = -1;
            break;
        case 'd':
            dColumn = 1;
            break;
        default:
  
            break;
    }


    int nextRow = row + dRow;
    int nextColumn = column + dColumn;

    if (nextRow>=0 && nextRow <=4 && nextColumn >=0 && nextColumn <= 8 && !(nextRow == 2 && nextColumn ==4)) {
        row = nextRow;
        column = nextColumn;
    }
    


    std::cout << "position = " << row << ',' << column << '\n';

    return 0;
}
