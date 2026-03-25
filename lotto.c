#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

int main() 
{
    int db, also, felso;
    printf("Hany db random szamot kersz?\n");
    scanf("%d", &db);
    printf("Also hatar: ");
    scanf("%d", &also);
    printf("Felso hatar (zart intervallum): ");
    scanf("%d", &felso);
    srand(time(NULL));
    printf("\nA generalt szamok: ");
    for (int i = 0; i < db; i++) 
    {
        int random_szam = rand() % (felso - also + 1) + also;
        printf("%d ", random_szam);
    }
    printf("\n");

    return 0;
}