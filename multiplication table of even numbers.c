#include <stdio.h>
int main()
{
    int i,n;

    for(i = 2; i <= 10; i+=2){
        printf("Multiplication table: %d\n", i);
        for(n = 1; n <= 10; n++)
        {
            printf("%d x %d = %d\n", i, n, i*n);
        }
        printf("\n");
    }
}