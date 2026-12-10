#include <stdio.h>

double calculate_average(const int readings[], int size) {
    double sum = 0.0;

    for (int i = 0; i < size; i++) {
        sum += readings[i];
    }
    return sum/size;
}

int count_exceeded(const int readings[], int size, int limit) {
    int exceeded_readings_amount = 0;

    for (int i = 0; i < size; i++) {
        if (readings[i] > limit) 
            exceeded_readings_amount++;
    }
    return exceeded_readings_amount;
}

void print_readings(const int readings[], int size) {
    for (int i = 0; i < size; i++) {
        printf("Pomiar %d: %d\n", i+1, readings[i]);
    }
}

int main(void) {
    int readings[15] = {27, 24, 23, 98, 1, 3, 2, 52, 31, 21, 82, 74, 90, 11, 74};
    printf("Srednia: %.2f\n", calculate_average(readings, 15));
    printf("Ilosc przekraczajacych: %d\n", count_exceeded(readings, 15, 80));
    print_readings(readings, 15);

    return 0;
}