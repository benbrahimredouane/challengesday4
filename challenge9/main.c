#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,temp;


    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);
    int tab[n];

    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }

       for(int i=0; i < n/2; i++ ){
        temp = tab[i];
        tab[i] = tab[n-1-i];
        tab[n-1-i] = temp;
    }

    printf("====tableau inverse=====\n");
     for(int i=0; i < n ;i++ ){
        printf("%d :\n",tab[i]);
     }







    return 0;
}
