#include <stdio.h>
#include <math.h>
int main()
{

    double a, b, c, r, d, r1, r2;

    printf("a=");
    scanf("%lf", &a);

    printf("b=");
    scanf("%lf", &b);

    printf("c=");
    scanf("%lf", &c);

    r = (b * b) - (4 * a * c);
    d = sqrt(r);

    r1=(-b - d) / (2 * a);
    r2=(-b + d) / (2 * a);
    printf("the roots are %lf & %lf",r1,r2);

    return 0;
}
