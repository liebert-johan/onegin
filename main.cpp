#include "MyHeader.h"




int main(){
#ifdef NAPRAVO
    struct OmegKvadr itog = ReadTextP();
    int len = itog.size;
    struct Omegka* text = itog.text;

    Omeg** konec= SortGonz(text, len, ComporR);

    for (int i = 0; i < len; ++i){
        char* superkonec = (konec[i]) -> stroka;
        printf("%s\n", superkonec);
    }
    free(konec);

#else
    struct OmegKvadr itog = ReadTextP();
    int len = itog.size;
    struct Omegka* text = itog.text;
    Omeg** konec= SortGonz(text, len, ComporL);

    for (int i = 0; i < len; ++i){
        char* superkonec = (konec[i]) -> stroka;
        printf("%s\n", superkonec);
    }
    free(konec);
#endif
    return 0;
}


