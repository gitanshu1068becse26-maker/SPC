#include<stdio.h>
int main(){
    int attendence , medical ;
    printf("enter the attendence and medical certificate flag(1 or 0):");
    scanf("%d %d,& attendence,&medical ");
    if((attendence>=75) ||(attendence>=60 && medical==1));
    printf("eligible\n"); 
    else
    printf("not eligible");
   
    
        
}
