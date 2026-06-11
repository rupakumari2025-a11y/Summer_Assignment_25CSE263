// wap to print multiplication table
#include <stdio.h>
int main()
{
    int n,r;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    for(r=1;r<=10;r++)
{
    int result=n*r;
    printf("%d",result);
    printf("\n");
}
return 0;
}
