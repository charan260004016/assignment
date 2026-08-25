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
            std::cout<<"invalid input";
            break;
    }


    int nextRow = row + dRow;
    int nextColumn = column + dColumn;

    if (nextRow>=0 && nextRow <=4 && nextColumn >=0 && nextColumn <= 8 && !(nextRow == 2 && nextColumn ==4)) {
        row = nextRow;
        column = nextColumn;
    }
    else if (nextRow == 2 && nextColumn==4){
        std::cout<<"the obstacle is there , so no move";
    }
    else if (nextRow == -1 || nextRow == 5 || nextColumn == -1 || nextColumn == 9){
        std::cout<<"off the edge ,so no move";
    }
    
    


    std::cout << "position = " << row << ',' << column << '\n';

    return 0;
}
