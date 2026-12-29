#ifndef NAGRANIE_H
#define NAGRANIE_H

#define MAX_TYTUL   80
#define MAX_MIEJSCE 80

typedef struct Nagranie {
    int numer;                       
    char tytul[MAX_TYTUL + 1];       
    char miejsce[MAX_MIEJSCE + 1];
    int *znaczniki;                  
    int liczba_znacznikow;           
    int pojemnosc;                  
    struct Nagranie *nast;          
} Nagranie;

#endif