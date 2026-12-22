//the count of the first 10 whole numbers.

#include<stdio.h>
int main(){
    int count=0;
    printf("The first 10 whole numbers is:\n");
    for(int i=0;i<10;i++){
        count=count+1;
        printf("%d",i);
}
printf("\nthe count is %d",count);
}