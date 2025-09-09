//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";

    int a,b;
    printf("Enter any number:");
    scanf("%d", &a);
    
    printf("Enter the number by which you want to shift left and right:");
    scanf("%d", &b);
    int c=a<<b;
    int d=a>>b;
    printf("%d\n",c);
    printf("%d",d);
    

    return 0;
}
