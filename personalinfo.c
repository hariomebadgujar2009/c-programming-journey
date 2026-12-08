#include <stdio.h>
int main ()
{
    char name[100] ;
    int age ;
    float hight ;
    float weight ;
    printf("Enter Your Name : ");
    scanf("%99[^\n]",name);
    printf("Enter Your hight : ");
    scanf("%f",&hight);
     printf("Enter Your Weight : ");
    scanf("%f",&weight);
    printf("Thank You\n");
    printf("*****************************************************\n");
   
printf("Name = %s\n", name);
    printf("Hieght = %.2f cm\n",hight);
    printf("Weight = %.2f kg\n",weight);


}
