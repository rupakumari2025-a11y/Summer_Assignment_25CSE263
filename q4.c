//wap to count the number of digits in a number
#include <stdio.h>
int main()
{
    int n , count = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if(n==0)
    {
        count=1;
    }
    else
    {
        while(n != 0)
        {
            count++;
            n = n/10;
        }
    }
        printf("%d",count);
    
    return 0;


}