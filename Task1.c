#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
    FILE* file = fopen("number.txt", "r");
    int first = (file == NULL);
    if (first) {
        file = fopen("number.txt", "w");
    }
    else {
        fclose(file);
        file = fopen("number.txt", "a");
    }
    if (file == NULL) {
        perror("number.txt");
        return 1;
    }
    if (first) {
        fprintf(file, "%d\n", 5);
    }
    else {
        fprintf(file, "12,56\n");
    }
    fclose(file);
    return 0;
}