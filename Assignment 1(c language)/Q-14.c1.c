//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";


   
   float P,r,n,t;
   printf("enter the principle:");
   scanf("%f", &P);
   
   printf("enter the annual rate of interest:");
   scanf("%f", &r);
   
   printf("Enter the number of times interest is compounded per year:");
   scanf("%f", &n);
   
   printf("Enter the time period in years:");
   scanf("%f", &t);
   
   r=r/100;
   
  
   
    float A=P*pow((1+r/n),n*t);
   
   float CI=A-P;
   printf("Compound interest=%f", CI);
  

    
    return 0;
}
