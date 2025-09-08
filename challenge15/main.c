#include <stdio.h>

int main() {
    int size1,size2,sommesize;


    printf("Entrez le nombre d elements du tableau 1 : ");
    scanf("%d", &size1);

    int tab1[size1];
    printf("saisir les element de premier \n");
    for(int i = 0; i < size1; i++) {
        printf("Entrez lelement %d : ", i + 1);
        scanf("%d", &tab1[i]);
    }

    printf("Entrez le nombre d elements du tableau 2 : ");
    scanf("%d", &size2);
    int tab2[size2];

      printf("saisir les element de 2 tableau\n");
    for(int i = 0; i < size2; i++) {
        printf("Entrez lelement %d : ", i + 1);
        scanf("%d", &tab2[i]);}

    sommesize=size1+size2;
    int tab3[sommesize];

    for (int i=0;i<size1;i++){
        tab3[i]=tab1[i];
    }
    for(int j=0;j<size2;j++){
        tab3[size1+j]= tab2[j];

    }
     printf(" tableau total\n ");
     for ( int i=0;i<sommesize;i++)
        printf("%d\n",tab3[i]);









    return 0;
}
