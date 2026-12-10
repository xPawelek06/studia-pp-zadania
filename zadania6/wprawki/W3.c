#include <stdio.h>

#define MAX_DAILY_USAGE 10

int daily_usage = 0;

void show_usage(void) {
    int how_many_left = MAX_DAILY_USAGE - daily_usage;
    printf("Liczba wykonanych operacji: %d\n", daily_usage);
    printf("Pozostale operacje: %d\n", how_many_left);
}

int is_limit_reached(void) {
    if (daily_usage == MAX_DAILY_USAGE) {
        printf("Wykorzystano dzienny limit operacji\n");
        return 1;
    }
    return 0;
}

int send_message(void) {
    int can_send = is_limit_reached();
    if (can_send == 1) return 0;

    printf("Pomyslnie wyslano wiadomosc\n");
    daily_usage++;
    return 1;
}

int generate_report(void) {
    int can_generate = is_limit_reached();
    if (can_generate == 1) return 0;

    printf("Pomyslnie wygenerowano raport\n");
    daily_usage++;
    return 1;
}

int main(void) {
    show_usage();
    printf("wynik: %d\n", send_message());
    printf("wynik: %d\n", generate_report());
    show_usage();
    printf("wynik: %d\n", generate_report());
    printf("wynik: %d\n", generate_report());
    printf("wynik: %d\n", send_message());
    printf("wynik: %d\n", generate_report());
    printf("wynik: %d\n", send_message());
    show_usage();
    printf("wynik: %d\n", send_message());
    printf("wynik: %d\n", send_message());
    printf("wynik: %d\n", send_message());
    show_usage();
    printf("wynik: %d\n", generate_report());
    printf("wynik: %d\n", send_message());

    return 0;
}