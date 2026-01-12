#include <stdio.h>
int main() {
    int i, num;
    float sum = 0, mean;
    for(i = 1; i <= 10; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }
    mean = sum / 10;
    printf("Sum = %.2f, Mean = %.2f", sum, mean);
    return 0;
}

