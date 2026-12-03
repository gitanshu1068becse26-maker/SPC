#include<stdio.h>
#include<limits.h>
void main(){
    char b=66;//implicit type casting
    signed char d=100;//range is from -128 to 127
    unsigned char e=250;//range is from 0 to 255
    short int a= 9999999;
  //  int c=10.5;implicit type casting
    int c=(int) 10.5;//eexplicit type casting
    printf("the value of var a is %hd\n",a) //for short int we use the %hd 
    printf("the value of var b is %c\n",b);
     printf("the value of var c is %d\n",c);
      printf("the value of var d is %c\n",d);
       printf("the value of var e is %c\n",e);
}
