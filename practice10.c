#include <stdio.h>

int main() {
    int N, command;
    int amount, code, quantity;
    
    int balance = 0;
    
    int water = 10;
    int juice = 8;
    int sandwich = 5;
    
    int totalSales = 0;
    int unitsSold = 0;
    int successfulPurchases = 0;
    int failedPurchases = 0;
    
    int price, stock;
    int validProduct;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &command);

        switch (command)
         {case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {
                    balance += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;


                int a,b,c,d,e,total;
                float percentage,average;
                scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
                printf("total marks:%d\n",a+b+c+d+e);
                printf("average marks:%d\n",(a+b+c+d+e)/5);
                printf("percentage:%d\n",(a+b+c+d+e/5*100));
                if(a>=40 && b>=40 && c>=40 d>=40 e>=40)
                printf("result:pass");
            else
            printf("failed");