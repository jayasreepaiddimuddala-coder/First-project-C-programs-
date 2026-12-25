#include<stdio.h>
void alphabets(){
    for(char i = 'A'; i <='Z'; i++){
        printf("%c ",i);
    }
    printf("\n");
    for(char i = 'a'; i <= 'z'; i++){
        printf("%c ",i);
    }
}
int main(){
    alphabets();
}