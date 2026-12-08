#include <stdio.h>
int main ()
{
    float product_price ;
    int product_quantity ;
    int discount ;
    float bill ;

    printf("Enter Your Price of Product : ");
    scanf("%f",&product_price);
    printf("Enter Quantity : ");
    scanf("%d",&product_quantity);
    printf("Enter Discount : ");
    scanf("%d",&discount);
     bill = product_price  * product_quantity * discount / 100 ;
     printf("Your Bill is : %.2f",bill);




}
