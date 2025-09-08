#include <stdio.h>

int main() {
    int n;
    int Somme=0;
    float Moyenne;


    printf("Entrez le nombre d elements du tableau : ");
    scanf("%d", &n);


    while(n==0){
        printf("entre un nombre plus grand que 0");
        scanf("%d", &n);
    }

    int tab[n];

     for(int i=0; i < n ;i++ ){
        printf("sisair valeur n : %d \n",i+1);
        scanf("%d",&tab[i]);

    }


    for(int i=0;i<n;i++){
        Somme+=tab[i];
    }

    Moyenne=(float)Somme/n;
    printf("la moyenne arithmetique des elements est:%.2f",Moyenne);







    return 0;
}
