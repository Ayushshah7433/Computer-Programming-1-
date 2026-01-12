#include <stdio.h>
int main() {
    int i, j, flag;
    printf("Prime numbers between 1 and 500:\n");
    for(i = 2; i <= 500; i++) {
        flag = 0;
        for(j = 2; j <= i/2; j++)
            if(i % j == 0)
                flag = 1;
        if(flag == 0)
            printf("%d ", i);
    }
    return 0;
}

