#include <stdio.h>

char* slice(char [], int, int);
char* slice(char str[], int m, int n){
    char *ptr1 = &str[m];
    char *ptr2 = &str[n];

    str = ptr1;
    str[n] = '\0';
    return str;
}

int main() {
    char string[] = "Hassan";
    printf("%s", slice(string, 1, 5));
    return 0;
}