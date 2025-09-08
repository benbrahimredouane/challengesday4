#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n , Somme=0;
    int tab[n];

    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);

    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);
        Somme+=tab[i];

    }
     printf("la SOMME est : %d \n",Somme);






    return 0;
}
