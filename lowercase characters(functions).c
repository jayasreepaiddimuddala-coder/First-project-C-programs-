#include<stdio.h>
void alphabets(){
    char i = 'a';
    do{
       printf("%c ", i);
        i++;
    }
    while(i<='z');

}
    int main(){
        alphabets();
        return 0;
    }