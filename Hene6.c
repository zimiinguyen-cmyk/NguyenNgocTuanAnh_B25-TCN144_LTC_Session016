#include <stdio.h>

int main(){
    char str[100] = "Chuc ae 8386!";
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++){
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')){
            count++;
        }
    }

    printf("Chuoi: %s\n", str);
    printf("So ky tu la chu cai: %d\n", count);

    return 0;
}
