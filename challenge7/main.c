#include <stdio.h>
#include <stdlib.h>

int main()
{


    int n;
    int temp;

    printf("donner la taille du votre tableau \n");
    scanf("%d",&n);

    int tab[n];
    for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }

    for (int i=0; i < n-1;i++){
            for (int j=0 ;j < n-1-i;j++){
                    if ( tab[j]>tab[j+1]){
        temp=tab[j+1];
        tab[j+1]=tab[j];
        tab[j]=temp;
                    }
        }
    }

     printf("======le tableau trie ====== \n");
     for(int j=0; j < n ;j++ )
        printf("valeur %d est:%d \n",j+1,tab[j]);
    return 0;
}
