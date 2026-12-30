#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include "wejscie.h"


int wczytaj_linie(char *bufor, size_t rozmiar)
{
    if (fgets(bufor, (int)rozmiar, stdin) == NULL)
        return 0;

    char *enter = strchr(bufor, '\n');
    if (enter != NULL) {
        *enter = '\0';
        return 1;
    }

   
    int c = getchar();
    if (c == '\n' || c == EOF)
        return 1;              

    while ((c = getchar()) != '\n' && c != EOF)
        ;                         
    return -1;
}

int wczytaj_tekst(const char *komunikat, char *bufor, size_t rozmiar)
{
    while (1) {
        printf("%s", komunikat);
        int w = wczytaj_linie(bufor, rozmiar);
        if (w == 0)
            return 0;
        if (w == -1)
            printf("Tekst za dlugi (maks. %d znakow).\n", (int)rozmiar - 1);
        else if (bufor[0] == '\0')
            printf("Tekst nie moze byc pusty.\n");
        else
            return 1;
    }
}

int wczytaj_liczbe(const char *komunikat, int min, int max, int *wynik)
{
    char bufor[32];
    while (1) {
        printf("%s", komunikat);
        int w = wczytaj_linie(bufor, sizeof(bufor));
        if (w == 0)
            return 0;

        if (w == 1 && bufor[0] != '\0') {
            char *koniec;
            errno = 0;
            long x = strtol(bufor, &koniec, 10);
            if (errno == 0 && *koniec == '\0' && x >= min && x <= max) {
                *wynik = (int)x;
                return 1;
            }
        }
        printf("Podaj liczbe calkowita z zakresu %d-%d.\n", min, max);
    }
}