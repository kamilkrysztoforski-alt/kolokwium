#include <stdio.h>
#include <stdlib.h>



int main() {
    system("chcp 65001 > nul");
    int temp;
    int pada;

    printf("Wprowadź temperatue powietrza w stopniach Celcsjusza: ");
    if (scanf("%d", &temp) != 1) {
        printf("Błąd: Wprowadzono nieprawidłowe dane.\n");
        return 1;
    }

    printf("Czy pada deszcz? (1 = tak, 0 = nie): ");
    if (scanf("%d", &pada) != 1 || (pada != 0 && pada != 1)) {
        printf("Błąd: Wprowadzono nieprawidłowe dane. Oczekiwano 0 lub 1");
        return 1;
    }

    if (
        (temp > 25 && pada == 0) ||
        (temp > 35)
    ) {
        printf("\nMożna iść na basen. ️\n");
            } else {
                printf("\nLepiej zostać w domu. \n");
            }

            return 0;
        }