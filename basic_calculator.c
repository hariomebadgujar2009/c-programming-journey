#include <stdio.h>
int main ()
{
    float first_num ;
    float second_num ;
    
    

    printf("Enter Your First No. : ");
    scanf("%f",&first_num);
    printf("Enter Your Second No. : ");
    scanf("%f",&second_num);
    
    float sum = first_num + second_num ;
    float sub = first_num - second_num ;
    float multi = first_num * second_num;
    float div = first_num / second_num ;

    printf("Addition : %.2f \n",sum);
    printf("Subtraction : %.2f \n",sub);
    printf("Multiplication : %.2f \n",multi);
    printf("Division : %.2f \n",div);




    
}
