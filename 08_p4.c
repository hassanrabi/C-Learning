#include <stdio.h>
#include <string.h>

// For Encryption
char* encryptMe(char []);
char* encryptMe(char Estring[]){
    for(int i = 0; i < strlen(Estring); i++){
        Estring[i] = Estring[i] + 4 - 2;
    }
    return Estring;
}

// For Decryption
char* decryptMe(char []);
char* decryptMe(char Dstring[]){
    for(int i = 0; i < strlen(Dstring); i++){
        Dstring[i] = Dstring[i] - 4 + 2;
    }
    return Dstring;
}

int main() {
   char str1[] = "Mera sara paisa bank me hai, kisi ko btana mat!";
   char* encryptedMessage = encryptMe(str1);
   printf("Encrypted: %s\n", encryptedMessage);

   char* decryptedMessage = decryptMe(encryptedMessage);
   printf("Decrypted: %s\n", decryptedMessage);

    return 0;
}