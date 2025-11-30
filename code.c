#include<stdio.h>
struct cricketer
{
    int runs,ball_no;
    char name[25];
};

int main(void){


    struct cricketer player[100], t;
    int i, j, n;
    printf("\nEnter the no of cricket players:");
    scanf("%d",&n);
    printf("Enter player info as name, runs scored and number of balls required to score the runs \n");
   for (int i = 0; i < n; i++) {
        printf("\nEnter details for player %d:\n", i + 1);
        printf("Name: ");
        scanf("%s",&player[i].name);
        printf("Runs: ");
        scanf("%d", &player[i].runs);
        printf("Balls: ");
        scanf("%d", &player[i].ball_no);
    }

        
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-1;j++)
        {
            if(player[j].runs>player[j+1].runs)
            {
                t=player[j];
                player[j]=player[j+1];
                player[j+1]=t;
            }
        }
    }
    
    printf("\nCricketer info in terms of runs scored from lowest to highest\n");
    printf("\nNAME\t\t\t\tRUNS_SCORED\n");
    printf("-------------------------------------------------------------------------------\n");


    for(i=0;i<n;i++)
    {
        printf("%s\t\t\t%d\t\t\t%d\n",player[i].name,player[i].runs,player[i].ball_no);
    }
}
