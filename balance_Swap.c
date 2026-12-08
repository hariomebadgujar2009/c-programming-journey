#include <stdio.h>
int main ()
{
    int a = 1200;
    int b = 3500; ;
    int c = 6700;
    int d = 9000;
    int temp_1;
    int temo_2;
    int temp_3;
    temp_1 = a;
    a = c ;
    c = temp_1;
    temo_2 = b ; 
    b = d ;
    d = temo_2 ;
    temp_3 = a ;
    a = b ;
    b = temp_3 ;
    printf("A = %d \n B = %d \n C = %d \n D = %d \n ",a,b,c,d);
    
    

}
