#include <stdio.h>

#define CORRECT_CODE 1234

int get_int(const char *prompt) {
    int number;
    char next_char;

    while(1) {
        printf("%s", prompt);
        if(scanf("%d%c", &number, &next_char) == 2 && next_char == '\n') {
            return number;
        } else {
            printf("Musisz podac liczbe calkowita!\n");
            while(getchar() != '\n');
        }
    }
}

int check_access(int access_code) {
    static int failed_attempts = 0;
    if (access_code == CORRECT_CODE) {
        failed_attempts = 0;
        printf("Dostep przyznany. Nieudane proby: %d\n", failed_attempts);
        return 1;
    } else {
        failed_attempts++;
        printf("Nieudana proba nr %d\n", failed_attempts);
        return 0;
    }
}

int main(void) {
    int is_correct;
    do {
        int code = get_int("Podaj kod dostepu: ");
        is_correct = check_access(code);

    } while (is_correct != 1);
    
    printf("Witaj w systemie!\n");

    check_access(123);

    return 0;
}