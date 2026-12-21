#include <stdio.h>

int main() {
    // char str[10];
    // scanf("%s", str);
    // printf("%s", str);

    char str[7];
    printf("Enter a string: \n");
   for(int i = 0; i < 6; i++){
    scanf("%c", &str[i]);
    fflush(stdin);

   }
   str[6] = '\0';
   for(int i = 0; i < 6; i++){
    printf("%c", str[i]);
   }
    return 0;
}