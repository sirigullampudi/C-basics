#include<stdio.h>
main( )
{
    int m,n,p,sum;
    float avg;
    printf("Enter three integers: ");
    scanf("%d%d%d",&m,&n,&p);
    sum=m+n+p;
    avg=sum/3.0;
    printf("Sum= %d Average= %f\n",sum,avg);
}
