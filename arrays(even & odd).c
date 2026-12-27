#include<stdio.h>
int main(){
    int array[10];
    printf("Enter 10 numbers:\n");
    for(int i = 0;i < 10;i++)
    {
      scanf("%d", &array[i]);  
    }
    printf("Even numbers: \n");
    
    for(int i =0;i < 10;i++)
    {
        if(array[i] % 2 == 0)
        {
            printf("%d ", array[i]);
        }
    }
    printf("\nOdd numbers: \n");
    
    for(int i = 0; i < 10; i++)
    {
        if(array[i] % 2 != 0)
        {
            printf("%d ", array[i]);
        }
    }
    
    return 0;
    
}