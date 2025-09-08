#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;


    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);
    int tab[n],tabcopie[n];

    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }

   printf("-----tableau oiginal------\n");
    for(int i=0; i < n ;i++ ){
        printf("la valeur n %d est : %d \n",i+1,tab[i]);

    }

    for(int i =0;i<n;i++){
        tabcopie[i]=tab[i];

    }
    printf("---tableau copie----\n");
    for(int i=0; i < n ;i++ ){
        printf("la valeur n %d est : %d \n",i+1,tabcopie[i]);

    }



    return 0;
}
