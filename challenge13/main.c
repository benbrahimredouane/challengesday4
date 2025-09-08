#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[9]={2,3,4,9,8,7,6,9,8};

    for(int i=0;i<9;i++){
        if (tab[i]%2!=0) printf("%d\n",tab[i]);
    }

    return 0;
}
