//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";


    float basic;
    printf("Enter your basic salary:");
    scanf("%f", &basic);
    
   float da,ta;
   da=0.1*basic;
   ta=0.12*basic;
   
   float gross_amount;
   gross_amount= basic+da+ta;
   printf("Gross amount=%f",gross_amount);
    

    return 0;
}
