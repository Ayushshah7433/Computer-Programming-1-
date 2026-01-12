#include <stdio.h>
int main() {
    int n, i, num;
    float sum = 0, mean;
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }
    mean = sum / n;
    printf("Sum = %.2f, Mean = %.2f", sum, mean);
    return 0;
}


