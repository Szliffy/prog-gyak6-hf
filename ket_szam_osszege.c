#include <stdio.h>
#include "prog1.h"
#include <string.h>
#include <stdlib.h>

int main(int argc,string argv[])
{
    if(argc!=3)
    {
        printf("Hiba! Ket parametert (szamot) kell megadni.");
        exit(1);
    }
    int eredmeny=atoi(argv[1])+atoi(argv[2]);
    printf("%d",eredmeny);
    return 0;
}