#include <stdio.h>

int main(){
    char str[] = "Server mossy";
    int i;
    
    for (i = 0; str[i] != '\0'; i++){
        printf("%c", str[i]);
        if (str[i + 1] != '\0'){
            printf(" ");
        }
    }

    return 0;
} 
