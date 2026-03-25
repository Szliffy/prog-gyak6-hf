#include <stdio.h>

int main() 
{
    int elofordulas[100]={0};
    int szam;

    printf("Adj meg 0 vegjelig egesz szamokat az [1, 99] intervallumbol!\n");

    while(1) 
    {
        printf("Szam: ");
        scanf("%d",&szam);
        if(szam==0) 
        {
            break;
        }
        if(szam<1||szam>99) 
        {
            printf("Ez a szam kivul esik az elfogadhato intervallumon!\n");
        } 
        else 
        {
            elofordulas[szam]=1;
        }
    }
    int kulonbozo_db=0;
    for(int i=1;i<100;i++) 
    {
        if (elofordulas[i]==1) 
        {
            kulonbozo_db++;
        }
    }
    printf("\n%d db kulonbozo szam lett megadva.\n",kulonbozo_db);
    if(kulonbozo_db>0) 
    {
        printf("Ezek (novekvo sorrendben): ");
        int kiirt_db=0;
        for(int i=1;i<100;i++) 
        {
            if(elofordulas[i]==1) 
            {
                printf("%d",i);
                kiirt_db++;
                if(kiirt_db<kulonbozo_db) 
                {
                    printf(", ");
                }
            }
        }
        printf("\n");
    }

    return 0;
}