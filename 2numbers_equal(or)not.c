// accept two numbers  and check whether equal or not.

#include<stdio.h>

int main() {
    
    int number_1;
    int number_2;
    printf("Enter a Number1: ");
    scanf("%d", &number_1);
    printf("Enter a Number2: ");
    scanf("%d", &number_2);
    
    if(number_1==number_2){
        
        printf("Number1 and Number2 are equal");
    }
    else{
        
        printf("Number1 and Number2 are not equal");
    }
  return 0;
    
}