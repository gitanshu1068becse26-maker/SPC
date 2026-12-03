
#include <stdio.h>

int main() {
    float initial, final, fuel;
    float distance, efficiency, cost;

    scanf("%f", &initial);
    scanf("%f", &final);
    scanf("%f", &fuel);

  //  if (final <= initial || fuel <= 0) {
   //     printf("Invalid Input\n");
   //     return 0;
   // }

    distance = final - initial;
    efficiency = distance / fuel;
    cost = fuel * 105.0;

    printf("Distance Travelled: %.2f km\n", distance);
    printf("Fuel Consumed: %.2f litres\n", fuel);
    printf("Fuel Efficiency: %.2f km/l\n", efficiency);
    printf("Total Fuel Cost: %.2f\n", cost);

    return 0;
}