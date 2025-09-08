#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,facteur;
    int tab[n];

    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);

    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }

    printf("donner le facteur de multiplication\n");
    scanf("%d",&facteur);

    for(int i=0; i < n ;i++ ){

        tab[i]=tab[i]*facteur;

    }
    printf("=======tableau resultant========\n");
     for(int i=0; i < n ;i++ ){
        printf("la valeur n %d est : %d \n",i+1,tab[i]);

    }






    return 0;
}
