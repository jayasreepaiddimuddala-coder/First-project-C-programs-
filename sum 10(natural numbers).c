// sum of the first 10 natural numbers.

#include<stdio.h>
int main(){
    int sum=0;
    printf("The first 10 natural numbers is:\n");
    for( int i=1;i<=10;i++){
        sum=sum+i;
        printf("%d ",i);
}
printf("\nThe sum is %d",sum);
}