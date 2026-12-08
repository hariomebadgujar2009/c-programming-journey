#include <stdio.h>
int main ()
{
    int date_born ;
    int month_born ;
    int year_born ;
     int date_today ;
    int month_today;
    int year_today ;
    int age;
    int months ; 
    int days ;

    printf("*******************|Weclome To Age Calculator|****************************\n");
    printf("Enter Todays Date :");
    scanf("%d",&date_today);
    printf("Enter Todays Month : ");
    scanf("%d",&month_today);
    printf("Enter Todays Year : ");
    scanf("%d",&year_today);
      printf("Ente Date You born : ");
    scanf("%d",&date_born);
    printf("Enter Month You Born : ");
    scanf("%d",&month_born);
    printf("Enter Year Born : ");
    scanf("%d",&year_born);
    age = year_today - year_born ;
    months = month_today - month_born ;
    days = date_today - date_born ; 
    printf("age = %d years month = %d months days = %d days old ",age,months,days);

    

}
