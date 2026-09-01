#include <stdio.h>

int main (){

    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    int position;
    int player = 1;
    int winner = 0;
    int moves = 0;

    while(1){
        if(player == 1){
           printf("\nPlayer 1, choose a position (1-9): ");
           scanf("%d", &position);

           if (position < 1 || position > 9){
            printf("Invalid position! Choose 1-9.\n");
           } 
          else if (board[position -1] == 'X' || board[position -1] == 'O'){
            printf("Position already taken!\n");
           }
            else{
                board[position -1] = 'X';
                winner = 1;
                player = 2;
                moves++;
            }
           
        }
        else{
         printf("Player 2, choose a position (1-9): ");
         scanf("%d", &position);

             if (position < 1 || position > 9){
            printf("Invalid position! Choose 1-9.\n");
           }
        else if (board[position -1] == 'X' || board[position -1] == 'O'){
            printf("Position already taken!\n");
         }
            else{
                board[position -1] = 'O';
                winner = 2;
                player = 1;
                moves++;
            }

        }
        printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");

    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");

     printf(" %c | %c | %c\n", board[6], board[7], board[8]);

     if((board[0] == board[1] && board[1] == board[2])||
        (board[3] == board[4] && board[4] == board[5])||
        (board[6] == board[7] && board[7] == board[8])||
        (board[0] == board[3] && board[3] == board[6])||
        (board[1] == board[4] && board[4] == board[7])||
        (board[2] == board[5] && board[5] == board[8])||
        (board[0] == board[4] && board[4] == board[8])||
        (board[2] == board[4] && board[4] == board[6]))
    {
    printf("Player %d wins!\n", winner);
    break;
}
if(moves == 9){
    printf("It's a draw!\n");
    break;
}
    }


    return 0;
}