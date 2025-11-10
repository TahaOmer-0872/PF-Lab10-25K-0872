#include <stdio.h>

int main() {
    FILE *ptr;
    char ch;

    ptr = fopen("Clanguage.txt", "w");
    fprintf(ptr, "This is a test");
    fclose(ptr);

    ptr = fopen("Clanguage.txt", "r");
    while ((ch = fgetc(ptr)) != EOF) {
        printf("%c", ch);
    }
    fclose(ptr);
}
