#include "MyHeader.h"


int DlinaMss(char* buffer){
    char* current = buffer;
    int stroki = 0;

    while ((current = strchr(current, '\n')) != NULL) {
        stroki++;
        current++;
    }

    return stroki;
}
