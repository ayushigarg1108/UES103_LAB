//Name:Ayushi Garg
//Batch:1A82(2025-2029)
//Roll number:1025030441

#include <stdio.h>
#include <math.h>

int main()
{
int roll_number=1025030441;
char char_name[11]="Ayushi Garg";


    double a, b, c, D, root1, root2;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    
    D = b * b - 4 * a * c;

    if (D > 0)
    {
        root1 = (-b + sqrt(D)) / (2 * a);
        root2 = (-b - sqrt(D)) / (2 * a);

        printf("Root 1 = %.2lf\n", root1);
        printf("Root 2 = %.2lf\n", root2);
       
    }
    else
    {
        printf("Discriminant is negative, roots are imaginary.\n");
        
       
    }

    return 0;
}
