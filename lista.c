#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

Nagranie *utworz_nagranie(int numer, const char *tytul, const char *miejsce)
{
    Nagranie *n = malloc(sizeof(Nagranie));
    if (n == NULL)
        return NULL;

    n->numer = numer;
    snprintf(n->tytul, sizeof(n->tytul), "%s", tytul);
    snprintf(n->miejsce, sizeof(n->miejsce), "%s", miejsce);
    n->znaczniki = NULL;          
    n->liczba_znacznikow = 0;
    n->pojemnosc = 0;
    n->nast = NULL;
    return n;
}

Nagranie *znajdz_po_numerze(Nagranie *glowa, int numer)
{
    for (Nagranie *p = glowa; p != NULL; p = p->nast)
        if (p->numer == numer)
            return p;
    return NULL;
}


int dodaj_nagranie(Nagranie **glowa, Nagranie *nowe)
{
    if (znajdz_po_numerze(*glowa, nowe->numer) != NULL)
        return -1;

    nowe->nast = NULL;
    if (*glowa == NULL) {         
        *glowa = nowe;
        return 0;
    }

    Nagranie *p = *glowa;
    while (p->nast != NULL)       
        p = p->nast;
    p->nast = nowe;
    return 0;
}

void wyswietl_nagranie(const Nagranie *n)
{
    printf("Nr %d | %s | %s | znacznikow: %d\n",
           n->numer, n->tytul, n->miejsce, n->liczba_znacznikow);
}

void wyswietl_liste(const Nagranie *glowa)
{
    if (glowa == NULL) {
        printf("Archiwum jest puste.\n");
        return;
    }
    for (const Nagranie *p = glowa; p != NULL; p = p->nast)
        wyswietl_nagranie(p);
}


void zwolnij_nagranie(Nagranie *n)
{
    if (n == NULL)
        return;
    free(n->znaczniki);
    free(n);
}

void zwolnij_liste(Nagranie **glowa)
{
    Nagranie *p = *glowa;
    while (p != NULL) {
        Nagranie *nast = p->nast; 
        zwolnij_nagranie(p);
        p = nast;
    }
    *glowa = NULL;
}