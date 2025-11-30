#include <stdlib.h>



int main() {
    system("chcp 65001 > nul");
    int licz;

    printf("Wprowadź liczbę: ");

    if (scanf("%d", &licz) != 1) {

        printf("Błąd: Wprowadzono zły format danych. Wprowadź liczbę.\n");
        return 1; //
    }

    if (licz % 2 == 0) {
        printf("\nLiczba jest parzysta.\n");
    } else {
        printf("\nLiczba jest nieparzysta.\n");
    }

    return 0;
}