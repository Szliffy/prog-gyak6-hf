#include <stdio.h>
#include <string.h>
#include "prog1.h"

void a_feladat(char tomb1[])
{
    for(int i=0;i<26;i++)
    {
        tomb1[i]=97+i;
        printf("%c",tomb1[i]);
    }
    puts("");
}

string b_feladat(char tomb2[])
{
    for(int i=0;i<26;i++)
    {   
        tomb2[i]=97+i;
    }
    tomb2[26]='\0';
    printf("%s",tomb2);
}

int main()
{
    char alap_tomb[26];
    a_feladat(alap_tomb);
    b_feladat(alap_tomb);

return 0;
}