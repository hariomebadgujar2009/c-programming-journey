#include <stdio.h>
int main ()
{
    float temp_in_Celsius ;
    float temp_in_Fahrenheit ;
    printf("******************|Welcome to Temperature Converter|**********************\n");
    printf("Enter Your Temperature in celsius : ");
    scanf("%f",&temp_in_Celsius);
    temp_in_Fahrenheit = temp_in_Celsius * 9 / 5 + 32 ;
    printf("conversion : %.1f F",temp_in_Fahrenheit);

}
