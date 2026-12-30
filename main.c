#include <stdio.h>
#include "lista.h"

int main(int argc, char *argv[])
{
    (void)argc;
    (void)argv;

    Nagranie *archiwum = NULL;   

    printf("--- Pusta lista ---\n");
    wyswietl_liste(archiwum);

    dodaj_nagranie(&archiwum, utworz_nagranie(1, "Slowik o swicie", "Puszcza Bialowieska"));
    dodaj_nagranie(&archiwum, utworz_nagranie(2, "Zaby nad stawem", "Dolina Biebrzy"));

    Nagranie *dubel = utworz_nagranie(1, "Duplikat", "Gdziekolwiek");
    if (dodaj_nagranie(&archiwum, dubel) != 0) {
        printf("Blad: numer %d juz istnieje.\n", dubel->numer);
        zwolnij_nagranie(dubel);  
    }

    printf("--- Po dodaniu ---\n");
    wyswietl_liste(archiwum);

    zwolnij_liste(&archiwum);
    return 0;
}