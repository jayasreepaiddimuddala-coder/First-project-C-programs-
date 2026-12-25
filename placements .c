#include<stdio.h>
int main(){
    int CSE;
    int ECE;
    int MECH;
    printf("Enter the no of students placed in CSE: ");
    scanf("%d", &CSE);
    printf("Enter the no of students placed in ECE: ");
    scanf("%d", &ECE);
    printf("Enter the no of students placed in MECH: ");
    scanf("%d", &MECH);

    if( CSE < 0 || ECE < 0 || MECH < 0)
    {
        printf("Input is invalid");
    }
    else if(CSE == ECE && ECE == MECH && MECH == CSE)
    {
        printf("None of the department has got the highest placement");
    }
    else if(CSE == ECE && CSE>MECH)
    {
        printf("Highest placement\n");
        printf("CSE\n");
        printf("ECE\n");
    }
    else if(ECE == MECH && ECE>CSE)
    {
        printf("Highest placement\n");
        printf("ECE\n");
        printf("MECH\n");
    }
    else if(MECH == CSE && MECH>ECE)
    {
        printf("Highest placement\n");
        printf("CSE\n");
        printf("ECE\n");
    }
    else
    {
        if(CSE > ECE && CSE > MECH){
          printf("Highest placement\n");
            printf("CSE");
        }
        if(ECE > CSE &&  ECE > MECH){
            printf("Highest placement\n");
            printf("ECE");
        }
        if(MECH > CSE && MECH > ECE){
            printf("Highest placement\n");
            printf("MECH");
        }
    }
return 0;
}