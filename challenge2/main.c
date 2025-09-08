#include <stdio.h>

int main() {
    int n;


    printf("Entrez le nombre d elements du tableau : ");
    scanf("%d", &n);


    int tableau[n];


    for(int i = 0; i < n; i++) {
        printf("Entrez lelement %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }


    printf("\nLe tableau saisi est :\n");
    for(int i = 0; i < n; i++) {
        printf("%d\n", tableau[i]);
    }

    return 0;
}
