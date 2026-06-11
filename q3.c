//wap to fint the factorial of a number
#include <stdio.h>
int main()
{
    int n, factorial=1;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    for(int i=n;i>=1;i--)
    {
        factorial *= i;
    }
    printf("Factorial of %d is %d", n, factorial);
    return 0;
}