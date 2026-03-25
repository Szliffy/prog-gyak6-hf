#include <stdio.h>

void abso(int meret, const int eredeti[], int masolat[]) 
{
    for(int i=0;i<meret;i++) 
    {
        if(eredeti[i]<0) 
        {
            masolat[i]=eredeti[i]*-1;
        } 
        else 
        {
            masolat[i]=eredeti[i];
        }
    }
}

int main() 
{
    int meret;
    printf("Hany db szamot szeretnel bevinni?\n");
    scanf("%d",&meret);
    int tomb[meret];
    int tomb_masolat[meret];
    for(int i=0;i<meret;i++) 
    {
        printf("%d. szam: ",i+1);
        scanf("%d",&tomb[i]);
    }

    abso(meret,tomb,tomb_masolat);

    printf("\nA bevitt szamok abszolutertekei: ");
    for(int i=0;i<meret-1;i++) 
    {
        printf("%d, ",tomb_masolat[i]);
    }
    printf("%d\n",tomb_masolat[meret-1]);

    printf("A megadott szamok: ");
    for(int i=0;i<meret-1;i++) 
    {
        printf("%d, ",tomb[i]);
    }
    printf("%d\n",tomb[meret-1]);

    return 0;
}