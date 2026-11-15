#include <stdio.h>
#include <stdlib.h>

int main(){

    FILE *fptr;

    char filename[] = "F:/Projects/rec_encoder/rec_test_file/Match-2026-11-15_01-09-30-16500-R01.rec";

    fptr = fopen(filename, "rb");

    if (fptr == NULL){
        printf("Error opening file\n");

        return 1;
    } 

    fseek(fptr, 0, SEEK_END);
    long filesize = ftell(fptr);
    rewind(fptr);

    char *data = malloc(filesize + 1);

    if (data == NULL) {
        printf("Memory allocation failed\n");
        fclose(fptr);
        return 1;
    }

    size_t bytesread = fread(data, 1, filesize, fptr);

    data[bytesread] = '\0';

    printf("%s", data);

    free(data);
    fclose(fptr);

    return 0;
}