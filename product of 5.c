//to calculate the product of numbers 1 to 15 using while loop.

#include <stdio.h>

int main()
{
    long long int product = 1;
    int i = 1;
    printf("Current number:");
    while(i<=15){
        printf("%d ", i);
        product = product*i;
        i++;
        if(i==6){
            break;
        }
    
    }
     printf("\nCurrent product is: %lld",product);  
      return 0;
}