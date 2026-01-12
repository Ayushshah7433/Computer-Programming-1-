#include<stdio.h>
float main()
{
    float a,b,c,d;
    printf("enter the bytes");
    scanf("%f",&a);
    b=a/1024;
    c=b/1024;
    d=c/1024;
    printf("the data in kb is:%f",b);
    printf("the data in mb is:%f",c);
    printf("the data in gb is:%f",d);
}
