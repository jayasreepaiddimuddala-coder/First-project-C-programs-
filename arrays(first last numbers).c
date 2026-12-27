#include<stdio.h>

int main()
{
    int a [10], i;
    
    printf("Enter 10 even numbers\n");
    
    for(i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
        }
        printf("first number = %d\n", a[0]);
        printf("last number = %d\n", a[9]);
        
        return 0;
    }