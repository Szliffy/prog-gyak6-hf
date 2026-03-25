#include <stdio.h>
#include <string.h>

int main() 
{
    int tomb[100];
    int i = 0;
    int max = 0;
    printf("Adja meg a szavakat a '*' vegjelig!\n");
    while(1) 
    {
        char nev[100]; 
        printf("Szo: ");
        fgets(nev,100,stdin);
        if(strcmp(nev,"*\n")==0) 
        {
            break;
        }
        else 
        {
            tomb[i]=strlen(nev)-1; 
            i++;
        }
    }
    for(int j=0;j<i;j++) 
    {
        if(tomb[j]>max) 
        {
            max=tomb[j];
        }
    }
    printf("%d db szot adtal meg. ",i);
    printf("A leghosszabb szo %d karakterbol all.\n",max);
    
    return 0;
}