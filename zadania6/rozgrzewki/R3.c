#include <stdio.h>

int score = 50;

int calculate_score(int bonus, int current_score) {
    return current_score + bonus;
}

int main(void) {
    printf("Before: %d\n", score);

    int predicted = calculate_score(20, score);
    int predicted2 = calculate_score(80, score);

    printf("Predicted: %d\n", predicted);
    printf("Second predicted: %d\n", predicted2);
    printf("After: %d\n", score);

    return 0;
}