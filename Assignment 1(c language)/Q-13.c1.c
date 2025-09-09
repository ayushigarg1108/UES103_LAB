//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";


   int P,R,T;
   printf("enter the principle amount:");
   scanf("%d", &P);
   
   printf("enter the rate of interest:");
   scanf("%d", &R);
   
   printf("Enter the time period:");
   scanf("%d", &T);
   
   float ans =(P*R*T)/100.0;
   printf("Simple interest = %f", ans);
   
   return 0;

}