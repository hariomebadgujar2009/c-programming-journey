#include <stdio.h>
int main ()
{
    int a = 45;
    int b = 89 ;
    int c = 67 ;
    int d = 95 ;
    int temp ;

    temp = a ;
    a = b ;
    b = temp ;

    temp = c ;
    c = d ; 
    d = temp ;
    
    temp = a ;
    a = d ;
    d = temp ;

    temp = b ;
    b = c ;
    c = temp ;

    printf("A = %d \n B = %d \n C = %d \n D = %d \n",a,b,c,d);


}
