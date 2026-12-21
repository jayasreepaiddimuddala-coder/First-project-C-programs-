//Generate a bill for what Vohra has bought.

#include <stdio.h>
int main()
{
    int no_of_pizzas;
    int no_of_puffs;
    int no_of_cooldrinks;
    
    printf("Enter the no of pizzas bought: ");
    scanf("%d",&no_of_pizzas);
    printf("Enter the no of puffs bought: ");
    scanf("%d",&no_of_puffs);
    printf("Enter the no of cooldrinks bought: ");
    scanf("%d",&no_of_cooldrinks);

    printf("Bill Details:\n");
    printf("No of pizzas: %d\n",no_of_pizzas);
    printf("No of puffs: %d\n",no_of_puffs);
    printf("No of coodrinks: %d\n",no_of_cooldrinks);
    
    int total = no_of_pizzas*100 +no_of_puffs*20 +no_of_cooldrinks*10;
    
    printf("Total price + %d\n",total);
    printf("ENJOY THE SHOW!!!");

    return 0;
}