#include<stdio.h>
int product_of_3_num(int a, int b, int c){
    int result = a*b*c;
    printf("%d\n", result);
}
int subtract_of_3_num(int a, int b, int c){
    int result = a-b-c;
    printf("%d\n", result);
}
int main(){
    product_of_3_num(10, 2, 3);
    subtract_of_3_num(50,20,10);
    return 0;
}