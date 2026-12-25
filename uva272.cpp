#include <stdio.h>

int main(){
    char c;
    int n = 0;
    while ((c = getchar()) != EOF){
        if (c == '"'){
            if (n == 0)
                printf("``");
            else
                printf("''");
            n = 1 - n;
        }
        else
            printf("%c", c);
    }
}