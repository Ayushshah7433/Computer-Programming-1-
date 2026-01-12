#include <stdio.h>
#include <math.h>
int main() {
    int n, sq, temp, digits = 0, power;
    printf("Enter number: ");
    scanf("%d", &n);
    temp = n;
    sq = n * n;
    while(temp > 0) {
        digits++;
        temp /= 10;
    }
    power = pow(10, digits);
    if(sq % power == n)
        printf("Automorphic number");
    else
        printf("Not automorphic number");
    return 0;
}

