#include <stdio.h>

int mystrlen(char str[]){
    int count, i = 0;
    char c = str[i];
    while(c != '\0'){
        c = str[i];
        i++;
    }
    count = i-1;
    return count;
}
int main() {
    char string[] = "Hassan";
    printf("%d", mystrlen(string));
    return 0;
}