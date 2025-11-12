#include<stdio.h>
float billcalc(float fcost, int people){
    float tax = fcost * 0.08;
    float tip = 0, scharge = 0;  

    if(fcost > 50){
        tip = fcost * 0.15;
    } else {
        tip = fcost * 0.10;
    }

    if(people > 6){
        scharge = fcost * 0.05;
    }

    float totalcost = fcost + tip + tax + scharge;
    return totalcost;
}

int main(){
    float fcost, totalcost;
    int people;

    printf("Enter food cost: ");
    scanf("%f", &fcost);

    printf("Enter number of people: ");
    scanf("%d", &people);

    totalcost = billcalc(fcost, people);
    printf("Total bill is: %.2f", totalcost);

    return 0;
}
