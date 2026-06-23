#include "MyHeader.h"


int ComporL(const void* first_struct, const void* second_struct){
    char* first_string  = (*((Omeg* const *) first_struct)) -> stroka;
    char* second_string = (*((Omeg* const *) second_struct)) -> stroka;

    size_t i = 0;
    size_t j = 0;

    while (1){
        if (first_string[i] == '\0' || second_string[j] == '\0') {
            return tolower(second_string[j]) - tolower(first_string[i]);
        }

         while (!isalpha(first_string[i])) {
            i++;
        }

        while (!isalpha(second_string[j])) {
            j++;
        }

        if (tolower(first_string[i]) == tolower(second_string[j])) {
            if (first_string[i + 1] == '\0' || second_string[j + 1] == '\0'){
                return tolower(first_string[i + 1]) - tolower(second_string[j + 1]);
            } else{
                i++;
                j++;
            }
        } else{
            return tolower(first_string[i]) - tolower(second_string[j]);
        }
    }
    return 0;
}



int ComporR(const void* first_struct, const void* second_struct){
    assert(first_struct);
    assert(second_struct);

    char* first_string  = (*((Omeg* const *) first_struct)) -> stroka;
    char* second_string = (*((Omeg* const *) second_struct)) -> stroka;

    assert(first_string);
    assert(second_string);


    int i = (int) (*((Omeg* const *) first_struct)) -> dlina - 1;
    int j = (int) (*((Omeg* const *) second_struct)) -> dlina - 1;

    while (1){
        if (first_string[i] == '\0' || second_string[j] == '\0'){
            return tolower(second_string[j]) - tolower(first_string[i]);
        }

        while (!isalpha(first_string[i])){
            i--;
        }

        while (!isalpha(second_string[j])){
            j--;
        }

        if (tolower(first_string[i]) == tolower(second_string[j])){
            if (first_string[i - 1] == '\0' || second_string[j - 1] == '\0'){
                return tolower(first_string[i - 1]) - tolower(second_string[j - 1]);
            } else{
                i--;
                j--;
            }
        } else{
            return tolower(first_string[i]) - tolower(second_string[j]);
        }
    }
    return 0;
}


Omeg** SortGonz(struct Omegka* text, int len, int (*compr)(const void*, const void*)){
    Omeg** array_of_Omeg_ptrs = (Omeg**) calloc(len, sizeof(Omeg*));
    for (int i = 0; i < len; ++i){
        array_of_Omeg_ptrs[i] = text + i;
    }
    qsort(array_of_Omeg_ptrs, (size_t) len, sizeof(Omeg*), compr);
    return array_of_Omeg_ptrs;
}
