#include <stdio.h>
#define TAILLE 13 // taille physique

void initTableau(int x[TAILLE], int l) {
    x[0] = 3;
    x[1] = 7;
}

void affichageTableau(int x[TAILLE]) {
    for (int i = 0; i < TAILLE; i++) {
        printf("%d ", x[i]);
    }
}

int main(void) {
    int tab[TAILLE] = {0, 0, 7, 0,0, 1, 8, 4, 5, 9, 3, 4, 9};
    initTableau(tab);
    int ver[TAILLE] = {0};
    int somme  = 0;

    for (int i = 0 ; i< TAILLE ; i++) {
        if (i %2 ==0) {
            ver[i]= tab[i]*1;
        }else {
            ver[i]= tab[i]*3;
        }
    }

    // somme des membres de VER
    for (int i = 0; i < TAILLE; ++i) {
        somme += ver[i];
    }

    // affichage de tab
    printf("\n tab : ");
    affichageTableau(tab);

    // affichage de ver
    printf("\n ver : ");
    affichageTableau(ver);

    // affichage de la somme
    printf("\n la somme est %d ", somme);


    if (somme %10 ==0) {
        printf( "\n Code valable");
    }else {
        printf("\n Code non valable");
    }

    return 0;
}
