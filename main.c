
#include <stdio.h>

int main()
{
    int a,b,c,d;

    printf("Find Greater number\n");

    printf("Enter first no.: ");
    scanf("%d", &a);

    printf("Enter second no.: ");
    scanf("%d", &b);

    printf("Enter third no.: ");
    scanf("%d", &c);

    printf("Enter fourth no.: ");
    scanf("%d", &d);

    printf("%d %d %d %d\n",a,b,c,d);

    if (a > b) {
        if (a > c) {
            if (a > d){
                printf("greater no. is: %d", a);
            }
        }
        else if (c > d) {
            printf("Greater no. is: %d", c);
        }
        else { printf("Greater no. is: %d", d); }
    }
    else if (b > c) {
        if (b > d) {
            printf("Greater no. is: %d", b);
        }
    }
    else if (c > d){
        printf("greater no. is: %d",c);
    }
    else {
        printf("Greater no. is: %d", d);
    }

    return 0;
}