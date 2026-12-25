#include <stdio.h>

int main() {
    FILE *ptr;
    FILE *ptr2;
    ptr = fopen("hassan2.txt", "r");
    ptr2 = fopen("hassan3.txt", "w");

    if(ptr == NULL || ptr2 == NULL){
        printf("Error Opening File!\n");
        return 1;
    }
    // char ch;
    // while((ch = fgetc(ptr)) != EOF){
    //     printf("%c", ch);
    // }

    while(1){
        char ch = fgetc(ptr);
        if(ch == EOF){
            break;
        } else{
            fprintf(ptr2, "%c", ch);
            fprintf(ptr2, "%c", ch);
            printf("%c", ch);
        }
    }

    fclose(ptr);
    fclose(ptr2);
    return 0;
}