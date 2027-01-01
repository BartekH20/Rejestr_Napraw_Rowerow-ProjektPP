#include <stdio.h>
#include "zlecenie.h"

int main() {
    Wezel *lista = NULL;
    int wybor;

    do {
        printf("\n===== REJESTR NAPRAW ROWEROW =====\n");
        printf("1. Dodaj zlecenie\n");
        printf("2. Wyswietl wszystkie zlecenia\n");
        printf("0. Wyjscie\n");
        printf("Wybor: ");

        scanf("%d", &wybor);

        switch (wybor) {
            case 1:
                dodaj_zlecenie(&lista);
                break;

            case 2:
                wyswietl_zlecenia(lista);
                break;

            case 0:
                printf("Koniec programu.\n");
                break;

            default:
                printf("Niepoprawny wybor!\n");
        }

    } while (wybor != 0);

    return 0;
}