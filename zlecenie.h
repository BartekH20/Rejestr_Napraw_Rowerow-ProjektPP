#ifndef ZLECENIE_H
#define ZLECENIE_H

#include <stddef.h>

#define MODEL_MAX 60
#define OPIS_MAX 120
#define CZESC_MAX 60

typedef enum {
    PRZYJETE = 1,
    W_NAPRAWIE = 2,
    GOTOWE = 3
} Status;

typedef struct {
    int numer;
    char model[MODEL_MAX + 1];
    char opis[OPIS_MAX + 1];
    Status status;

    char (*czesci)[CZESC_MAX + 1];
    size_t liczba_czesci;
    size_t pojemnosc_czesci;

} Zlecenie;

typedef struct Wezel {
    Zlecenie dane;
    struct Wezel *nastepny;
} Wezel;

void dodaj_zlecenie(Wezel **lista);
void wyswietl_zlecenia(Wezel *lista);

#endif
