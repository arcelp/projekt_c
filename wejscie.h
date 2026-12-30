#ifndef WEJSCIE_H
#define WEJSCIE_H

#include <stddef.h>

int wczytaj_linie(char *bufor, size_t rozmiar);
int wczytaj_tekst(const char *komunikat, char *bufor, size_t rozmiar);
int wczytaj_liczbe(const char *komunikat, int min, int max, int *wynik);

#endif