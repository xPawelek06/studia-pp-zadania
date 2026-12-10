#include <stdio.h>
#include <limits.h>

#define CORRECT_MEASUREMENTS 5

int get_int(const char *prompt, int min, int max) {
    int number;
    char next_char;

    while(1) {
        printf("%s", prompt);
        if(scanf("%d%c", &number, &next_char) == 2 && next_char == '\n') {
            if (number < min || number > max) {
                printf("Musisz podac liczbe dodatnia!\n");
                continue;
            }

            return number;
        } else {
            printf("Musisz podac liczbe calkowita!\n");
            while(getchar() != '\n');
        }
    }
}

int main(void) {
    int tab[CORRECT_MEASUREMENTS];
    for (int i = 0; i < CORRECT_MEASUREMENTS; i++) {
        int number = get_int("Podaj liczbe: ", 1, INT_MAX);
        tab[i] = number;
    }
    for (int i = 0; i < CORRECT_MEASUREMENTS; i++) {
        printf("Pomiar %d: %d\n", i+1, tab[i]);
    }
    
    return 0;
}