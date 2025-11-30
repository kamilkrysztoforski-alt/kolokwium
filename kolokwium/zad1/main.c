#include <stdio.h>
#include <stdlib.h>


int main() {
    system("chcp 65001 > nul");
    int punkty;


    printf("Wprowadź liczbę punktów uzyskanych z sprawdzianu od 0 do 100: ");

    if (scanf("%d", &punkty) != 1) {
        printf("Błąd: Wprowadzono niepoprawny format danych.\n");
        return 1;
    }

    if (punkty < 0 || punkty > 100) {
        printf("Błąd: Liczba punktów musi być w zakresie od 0 do 100.\n");
        return 1;
    }
    printf("\n--- Wynik ---\n");

    if (punkty > 90) {
        printf("Ocena: 5.0\n");
    } else if (punkty > 80) {
        printf("Ocena: 4.5\n");
    } else if (punkty > 70) {
        printf("Ocena: 4.0\n");
    } else if (punkty > 60) {
        printf("Ocena: 3.5\n");
    } else if (punkty >= 50) {
        printf("Ocena: 3.0\n");
    } else {
        printf("Ocena: 2.0\n");
    }
    return 0;
}