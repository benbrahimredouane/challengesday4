#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int tab[n];

    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);

    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }


    int max = tab[0];

    for (int i=0 ; i<n ;i++)
    {
        if (tab[i]>max) max=tab[i];
    }

    printf("l'element le plus grand dans votre tableau est : %d",max);


    return 0;
}
