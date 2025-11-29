#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);

    if(n % 2 == 0)
        printf("Even Number\n");
    else
        printf("Odd Number\n");

    if(n % 5 == 0)
        printf("Divisible by 5");
    else
        printf("Not Divisible by 5");

    return 0;
}
