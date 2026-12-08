#include <stdio.h>
int main ()
{
    int a = 120;
    int b = 450 ;
    int c = 230 ;
    int d = 670 ;
    int e = 890 ;
    int temp ;

    temp = a ;
    a = e ;
    e = temp ;

    temp = b ;
    b = d ;
    d = temp ;

    temp = a ;
    a = c ;
    c = temp;

    temp = e ;
    e = b ;
    b = temp ;

    temp = c ;
    c = d ;
    d = temp;

    temp = a ;
    a = b ;
    b = temp ;


    printf("A = %d\nB = %d\n C = %d\n D = %d\n E = %d\n",a,b,c,d,e);


}
