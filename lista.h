#ifndef LISTA_H
#define LISTA_H

#include "nagranie.h"

Nagranie *utworz_nagranie(int numer, const char *tytul, const char *miejsce);
Nagranie *znajdz_po_numerze(Nagranie *glowa, int numer);
int dodaj_nagranie(Nagranie **glowa, Nagranie *nowe);

void wyswietl_nagranie(const Nagranie *n);
void wyswietl_liste(const Nagranie *glowa);

void zwolnij_nagranie(Nagranie *n);
void zwolnij_liste(Nagranie **glowa);

#endif