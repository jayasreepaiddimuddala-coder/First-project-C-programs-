#include<stdio.h>
void alphabets(){
    char i = 'A';
    while(i<='Z'){
        printf("%c ", i);
        i++;
    }
}
    int main(){
        alphabets();
        return 0;
    }