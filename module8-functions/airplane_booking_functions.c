#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char c;
    float w;
    scanf(" %c %f", &c, &w);
    float fare = calculateFare(c);
    float fee = checkBaggage(c, w);
    printTicket(c, w, fare, fee);
    return 0;
}

float calculateFare(char travelClass) {
    return (travelClass == 'B' || travelClass == 'b') ? 6500.00 : 2500.00;
}

float checkBaggage(char travelClass, float baggageWeight) {
    float limit = (travelClass == 'B' || travelClass == 'b') ? 30.0 : 20.0;
    return (baggageWeight > limit) ? (baggageWeight - limit) * 200.00 : 0.0;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    printf("Class: %c\nBaggage: %.2f kg\nBase Fare: %.2f\nExcess Fee: %.2f\nTotal Fare: %.2f\n",
           travelClass, baggageWeight, baseFare, excessFee, baseFare + excessFee);
}
