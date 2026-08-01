#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void display() {
    printf("\n");
    for(int i=0;i<3;i++) {
        printf(" %c | %c | %c ", board[i][0], board[i][1], board[i][2]);
        if(i<2) printf("\n---|---|---\n");
    }
    printf("\n");
}

int checkWin() {
    for(int i=0;i<3;i++) {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) return 1;
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i]) return 1;
    }
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) return 1;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) return 1;

    return 0;
}

int main() {
    int choice;
    char player = 'X';

    for(int i=0;i<9;i++) {
        display();
        printf("Player %c, enter position: ", player);
        scanf("%d", &choice);

        int row = (choice-1)/3;
        int col = (choice-1)%3;

        if(board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Invalid move! Try again.\n");
            i--;
            continue;
        }

        board[row][col] = player;

        if(checkWin()) {
            display();
            printf("Player %c wins!\n", player);
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    display();
    printf("It's a draw!\n");
    return 0;
}
