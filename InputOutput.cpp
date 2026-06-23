#include "MyHeader.h"


struct OmegKvadr ReadTextP(){
    struct stat file_info = {};
    FILE *fd = fopen("asd.txt", "r");
    struct OmegKvadr itog = {};

    if (fd == NULL){
        perror("Oshibka v opene");
        return itog;
    }

    if (stat("asd.txt", &file_info) == -1){
        perror("ошибочка");
        fclose(fd);
        return itog;
    }

    size_t buffer_size = file_info.st_size;
    char* buffer = (char *) calloc(buffer_size + 1, sizeof(char));
    if (buffer == NULL){
        perror("Oshibka v vidilenii pamyati");
        fclose(fd);
        return itog;
    }

    size_t bytes = fread(buffer, sizeof(char), buffer_size, fd);
    if (bytes == -1) {
        perror("Oshibka chteniya faila");
        free(buffer);
        fclose(fd);
        return itog;
    }

    buffer[bytes] = '\0';
    fclose(fd);

    char* current = buffer;
    int stroki = 0;
    stroki = DlinaMss(buffer);

    struct Omegka* text = (struct Omegka*) calloc(stroki, sizeof(struct Omegka));
    int count = 1;
    text[0].stroka = buffer;
    text[0].dlina = (int) (strchr(buffer, '\n') - buffer);

    while ((current = strchr(current, '\n')) != NULL && count <= stroki){
        *current = '\0';
        if (count < stroki){
            text[count].stroka = current + 1;
            current++;
            text[count].dlina = (int) (strchr(current, '\n') - current);
            count++;
        } else{
            break;
        }
    }
    itog.text = text;
    itog.size = stroki;
    return itog;
}
