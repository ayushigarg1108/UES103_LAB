//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";

    int a,b,c;
    printf("Enter the value of a:");
    scanf("%d" ,&a);
    
printf("Enter the value of b:");
    scanf("%d", &b);
    
    c=a;
    a=b;
    printf("The value of a=%d\n",a);
    b=c;
    printf("The value of b=%d",b );
    return 0;
}