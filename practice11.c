#include<stdio.h>
int main(){
    int total,hours,sec,min;
    scanf("%d",&total);
    hours = total/3600;
    min = (total%3600)/60;
    sec=(total%3600)%60;
    printf("%d:%d:%d",hours,min,sec);

}