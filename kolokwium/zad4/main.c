#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    system("chcp 65001 > nul");
    double liczba;
    char liczenie;
    double wynik;

    printf("Wprowadź liczbę zmiennoprzecinkową: ");
    if (scanf("%lf", &liczba) != 1) {
        printf("Błąd: Wprowadzono nieprawidłowy typ danych. Wpisz liczbę.\n");
        return 1;
    }
    printf("Wprowadź operację ('s' - sqrt, 'q' - x^2, 'i' - 1/x): ");


    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    if (scanf("%c", &liczenie) != 1) {
        printf("Błąd wejścia. Nie udało się wczytać operacji.\n");
        return 1;
    }

    printf("\n--- Rezultat ---\n");


    if (liczenie == 's') {
        if (liczba < 0.0) {
            printf("Błąd: Nie można policzyć pierwiastka z liczby ujemnej.\n");
        } else {
            wynik = sqrt(liczba);
            printf("Wynik: %.3lf\n", wynik);
        }
    }

    else if (liczenie == 'q') {
        wynik = liczba * liczba;
        printf("Wynik: %.3lf\n", wynik);
    }

    else if (liczenie == 'i') {
        if (liczba == 0.0) {
            printf("Błąd: Dzielenie przez zero.\n");
        } else {
            wynik = 1.0 / liczba;
            printf("Wynik: %.3lf\n", wynik);
        }
    }

    else {
        printf("Nieznana operacja.\n");
    }
    return 0;
}