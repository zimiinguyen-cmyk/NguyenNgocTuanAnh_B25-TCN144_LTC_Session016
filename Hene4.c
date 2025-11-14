#include <stdio.h>

int main(){
    char str[] = "Zimii Yuri";
    char c;
    int i, count = 0;

    printf("Nhap 1 ky tu: ");
    scanf(" %c", &c);

    for (i = 0; str[i] != '\0'; i++){
        if (str[i] == c){
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", c, count);

    return 0;
}
