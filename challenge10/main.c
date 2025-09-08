#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,element;


    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);
    int tab[n];


    for(int i=0; i < n ;i++ ){
        printf("saisir valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }
    printf("donner l element que vous avez recherche \n");
    scanf("%d",&element);

    int check=0;
    for (int i=0;i<n;i++)
    {

        if(tab[i]== element){printf("%d existe en position %d",element,i+1);
        check=1;
        }



    }
    if (check==0) printf("n exict pas");









    return 0;
}
