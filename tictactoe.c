#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard()
{
    printf("\n");
    for(int i=0;i<3;i++)
    {
        printf(" %c | %c | %c ",board[i][0],board[i][1],board[i][2]);
        if(i!=2)
        printf("\n-----------\n");
    }
    printf("\n");
}

int checkWin()
{
    for(int i=0;i<3;i++)
    {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return 1;

        if(board[0][i]==board[1][i] && board[1][i]==board[2][i])
            return 1;
    }

    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
        return 1;

    if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
        return 1;

    return 0;
}

int main()
{
    int pos;
    char player='X';
    int row,col;

    for(int turn=0; turn<9; turn++)
    {
        displayBoard();

        printf("\nPlayer %c enter position: ",player);
        scanf("%d",&pos);

        row=(pos-1)/3;
        col=(pos-1)%3;

        if(board[row][col]=='X' || board[row][col]=='O')
        {
            printf("Position already taken!\n");
            turn--;
            continue;
        }

        board[row][col]=player;

        if(checkWin())
        {
            displayBoard();
            printf("\nPlayer %c wins!\n",player);
            return 0;
        }

        player=(player=='X')?'O':'X';
    }

    displayBoard();
    printf("\nGame Draw!\n");

    return 0;
}
