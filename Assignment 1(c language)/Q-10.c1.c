//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";

int n1;
   printf("Enter any number:");
   scanf("%d", &n1);
   
   char op;
   printf("Enter the operation you want to perform:");
   scanf(" %c", &op);
   
   int n2;
   printf("Enter another number:");
   scanf("%d",&n2);
   
   int ans;
   switch(op)
   {
       case '+':
       ans=n1+n2;
       printf("sum=%d", ans);
       break;
       
       case '-':
       ans=n1-n2;
       printf("difference=%d", ans);
       break;
       
       case '*':
       ans=n1*n2;
       printf("product=%d", ans);
       break;
       
       case '/':
       ans=n1/n2;
       printf("division=%d", ans);
       break;
       
       case '%':
       ans=n1%n2;
       printf("modulus=%d" , ans);
       break;
   }

    return 0;
}
