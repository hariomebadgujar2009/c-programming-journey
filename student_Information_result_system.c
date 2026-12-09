#include <stdio.h>
int main ()
{
    int roll_no ;
    char section ;
    float phy_mark ;
    float chem_mark ;
    float math_mark ;

    printf("=============== STUDENT REPORT ===============\n");
    printf("Enter Roll No : ");
    scanf("%d",&roll_no);
    printf("Section : ");
    scanf(" %c",&section);
    printf("Enter Physics Marks : ");
    scanf("%f",&phy_mark);
    printf("Enter Chemistry Marks : ");
    scanf("%f",&chem_mark);
    printf("Enter Maths Marks : ");
    scanf("%f",&math_mark);

    printf("=============== RESULT ===============\n");

    printf("Roll Number: %d\n",roll_no);
    printf("Section: %c\n",section);
    printf("Physics : %.2f\n",phy_mark);
    printf("Chemistry : %.2f\n",chem_mark);
    printf("Math : %.2f\n",math_mark);

    float total = phy_mark + chem_mark + math_mark;
    double avg = total / 3 ;
    printf("Total Marks : %.2f\n",total);
    printf("Avg Marks  : %.2lf\n",avg);
    
    return 0;



}student_Information_result_system.c
