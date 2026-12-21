// to check whether a given number is even or odd.

#include<stdio.h>

int main() {
    
    int number;
    
    scanf("%d", &number);
    
    if(number%2==0)
       { 
        printf("%d is an even integer",number);
    }
    else{
        
        printf("%d is an odd integer",number);
    }
  return 0;
    
}