#include <stdio.h>

int main() {
    float s1, s2, s3, total, avg;

    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &s1, &s2, &s3);

    // Check for fail in any subject
    if(s1 < 35 || s2 < 35 || s3 < 35) {
        printf("Result: FAIL (Less than 35 in one or more subjects)");
    }
    else {
        total = s1 + s2 + s3;
        avg = total / 3;

        printf("Total = %.2f\nAverage = %.2f\n", total, avg);

        if(avg >= 70)
            printf("Grade: Distinction");
        else if(avg >= 60)
            printf("Grade: First Class");
        else if(avg >= 50)
            printf("Grade: Second Class");
        else if(avg >= 35)
            printf("Grade: Third Class");
        else
            printf("FAIL");
    }

    return 0;
}

