#include <stdio.h>

int main() {
    int n,remplace,nouvelle;


    printf("Entrez le nombre d elements du tableau : ");
    scanf("%d", &n);


    int tableau[n];


    for(int i = 0; i < n; i++) {
        printf("Entrez lelement %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }


    printf("donner la valeur a remplace");
    scanf("%d",&remplace);

     printf("donner la nouvelle valeur");
    scanf("%d",&nouvelle);

    for (int i=0 ;i<n; i++){
        if (tableau[i]==remplace){
            tableau[i]=nouvelle;
        }
    }
    printf("====le tableau modifie===");
    for (int i=0;i<n;i++){
        printf("%d\n",tableau[i]);
    }




    return 0;
}
