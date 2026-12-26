#include<stdio.h>
//SBI Banking application
int minamount = 1000;

void entry(){
    printf(".....Welcome to SBI Bank.....\n");
}
void deposit(int amount){
    minamount = minamount + amount;
    printf("Deposited Successfully\n");
}
void withdraw(int amount){
    minamount = minamount - amount;
    printf("Withdrawl Successfully\n");
}
int returnbalance(){
    return minamount;
}
void close(){
    printf("......Thanks for choosing SBI Bank!! Visit Again.........");
}

int main(){
    entry();

    printf("The Account amount: %d\n",returnbalance());
    
    deposit(500);
    printf("The Account amount: %d\n",returnbalance());
    
    withdraw(200);
    printf("The Account amount: %d\n",returnbalance());
    
    close();

    return 0;
    
}