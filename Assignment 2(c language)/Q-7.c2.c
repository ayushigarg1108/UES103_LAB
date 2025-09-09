//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
int main()

{
    
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";

    int n1,n2,max;
    printf("Enter the values of n1 and n2:");
    scanf("%d%d", &n1,&n2);
    
    max = (n1>n2? n1:n2);
    printf("Max=%d", max);
    
}