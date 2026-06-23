#ifndef MY_HEADER_H
#define MY_HEADER_H


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <string.h>
#include <ctype.h>
#include <TXLib.h>



typedef struct Omegka {
    char *stroka = NULL;
    int dlina = 0;
} Omeg;

struct OmegKvadr {
    struct Omegka* text = {};
    int size = 0;
};


void PrintRect(const int data[][3], int sizeY, int sizeX);

int ComporL(const void* first_struct, const void* second_struct);

int ComporR(const void* first_struct, const void* second_struct);

Omeg** SortGonz(struct Omegka* text, int len, int (*compr)(const void*, const void*));

int DlinaMss(char* buffer);

struct OmegKvadr ReadTextP();

#endif
