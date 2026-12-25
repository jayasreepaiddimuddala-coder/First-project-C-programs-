#include<stdio.h>
int main(){
    int  num,product;
    printf("Enter the Number:");
    scanf("%d",&num);
    
    for(int i=1;i<=10;i++){
    product = num*i;
    printf("\n%d x %d = %d\n ",num,i,product);
    }
    return 0;
}