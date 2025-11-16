#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int length = strlen(inputString);

    char *ptrInput = inputString;          
    char *ptrReverse = reverseString;      

    for (int i = 0; i < length; i++) {
        *(ptrReverse + i) = *(ptrInput + (length - 1 - i));
    }


    reverseString[length] = '\0';
    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

