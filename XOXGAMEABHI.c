#include<stdio.h>
#include<conio.h>

char a[9]={'1','2','3','4','5','6','7','8','9'};

void display()
{
    clrscr();

    printf("\n\n       TIC TAC TOE\n\n");

    printf("        %c | %c | %c\n",a[0],a[1],a[2]);
    printf("       ---|---|---\n");
    printf("        %c | %c | %c\n",a[3],a[4],a[5]);
    printf("       ---|---|---\n");
    printf("        %c | %c | %c\n",a[6],a[7],a[8]);
}

int check()
{
    if(a[0]==a[1] && a[1]==a[2]) return 1;
    if(a[3]==a[4] && a[4]==a[5]) return 1;
    if(a[6]==a[7] && a[7]==a[8]) return 1;

    if(a[0]==a[3] && a[3]==a[6]) return 1;
    if(a[1]==a[4] && a[4]==a[7]) return 1;
    if(a[2]==a[5] && a[5]==a[8]) return 1;

    if(a[0]==a[4] && a[4]==a[8]) return 1;
    if(a[2]==a[4] && a[4]==a[6]) return 1;

    return 0;
}

void main()
{
    int i,pos,player;
    char mark;

    clrscr();

    for(i=0;i<9;i++)
    {
        display();

        player=(i%2)+1;

        if(player==1)
            mark='X';
        else
            mark='O';

        if(player==1)
            printf("\nAbhijit 1 (X)");
        else
            printf("\nAbhijit 2 (O)");

        printf("\nEnter position (1-9): ");
        scanf("%d",&pos);

        if(pos<1 || pos>9 ||
           a[pos-1]=='X' || a[pos-1]=='O')
        {
            printf("\nInvalid position!");
            getch();
            i--;
            continue;
        }

        a[pos-1]=mark;

        if(check())
        {
            display();

            if(player==1)
                printf("\nAbhijit 1 Wins!");
            else
                printf("\nAbhijit 2 Wins!");

            getch();
            return;
        }
    }

    display();
    printf("\nGame Draw!");

    getch();
}
