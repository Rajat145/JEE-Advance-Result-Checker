#include <stdio.h>

int main()

{

    int a, b, c;

    printf("ENTER YOUR PHYSICS MARKS :- ");
    scanf("%d", &a);

    printf("\nENTER YOUR CHEMISTRY MARKS :- ");
    scanf("%d", &b);

    printf("\nENTER YOUR MATHS MARKS :- ");
    scanf("%d", &c);

    int jee_cutoff, m_cutoff, p_cutoff, c_cutoff;
    
    printf("ENTER REQUIRED YEAR JEE ADVANCED CUTOFF :- ");
    scanf("%d", &jee_cutoff);

    printf("\nENTER REQUIRED YEAR CHEMISTRY CUTOFF :- ");
    scanf("%d", &c_cutoff);

    printf("\nENTER REQUIRED YEAR MATHS CUTOFF :- ");
    scanf("%d", &m_cutoff);
    printf("\nENTER REQUIRED YEAR PHYSICS CUTOFF :- ");
    scanf("%d", &p_cutoff);

    if (a >= p_cutoff && b >= c_cutoff && c >= m_cutoff && a + b + c >= jee_cutoff)
    {
        printf("CONGRATULATIONS YOU HAVE CLEARED JEE ADVANCED\n");
    }

    else
    {
        printf("RESULT:NOT QUALIFIED\n");
    }

    return 0;
}
