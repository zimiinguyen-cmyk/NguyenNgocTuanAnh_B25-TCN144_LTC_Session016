#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = 0;

    int i = 0, wordCount = 0;
    int inWord = 0;

    while (str[i] != '\0'){
        if (!isspace(str[i])){
            if (!inWord) {
                wordCount++;
                inWord = 1;
            }
        } else{
            inWord = 0;
        }
        i++;
    }

    printf("So tu trong chuoi: %d\n", wordCount);

    return 0;
}
