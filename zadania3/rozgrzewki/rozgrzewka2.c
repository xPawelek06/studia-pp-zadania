#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <limits.h>

#define RANDOM_NUMBERS 10

int get_int(const char *prompt, int min, int max) {
    int number;
    char next_char;

    while(1) {
        printf("%s", prompt);
        if(scanf("%d%c", &number, &next_char) == 2 && next_char == '\n') {
            if (number < min || number > max) {
                printf("Musisz podac liczbe z przedzialu: {%d-%d}!\n", min, max);
                continue;
            }

            return number;
        } else {
            printf("Musisz podac liczbe calkowita!\n");
            while(getchar() != '\n');
        }
    }
}

void random_fill(int tab[RANDOM_NUMBERS], int min, int max) {
    for (int i = 0; i < RANDOM_NUMBERS; i++) {
        tab[i] = rand() % (max-min+1) + min;
    }
}

void print_filled_tab(const int tab[RANDOM_NUMBERS]) {
    for (int i = 0; i < RANDOM_NUMBERS; i++) {
        printf("Liczba %d: %d\n", i+1, tab[i]);
    }
}

int max_value_ammount(const int tab[RANDOM_NUMBERS], int *max_value) {
    *max_value = tab[0];
    int max_value_ammount = 1;
    for (int i = 1; i < RANDOM_NUMBERS; i++) {
        if (tab[i] > *max_value) {
            *max_value = tab[i];
            max_value_ammount = 1;
        } else if (tab[i] == *max_value) {
            max_value_ammount++;
        }
    }
    return max_value_ammount;
}

int main(void) {
    srand(time(NULL));

    int tab[RANDOM_NUMBERS];
    int min = get_int("Okresl minimalny zakres: ", INT_MIN, INT_MAX);
    int max = get_int("Okresl maksymalny zakres: ", min, INT_MAX);

    random_fill(tab, min, max);
    print_filled_tab(tab);
    
    int max_value;
    int ammount_of_max_value = max_value_ammount(tab, &max_value);

    printf("Maksymalna wartosc w tablicy: %d\n", max_value);
    printf("Ile razy wystapilo: %d\n", ammount_of_max_value);
}