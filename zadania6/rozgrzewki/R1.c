#include <stdio.h>

typedef enum {
    PREPARED,
    SENT,
    IN_TRANSIT,
    DELIVERED,
    CANCELED,
    STATUS_AMOUNT
} parcel_status;

const char *status_tab[STATUS_AMOUNT] = {
    "PREPARED",
    "SENT",
    "IN_TRANSIT",
    "DELIVERED",
    "CANCELED"
};

int get_int(const char *prompt, int min, int max) {
    int number;
    char next_char;

    while(1) {
        printf("%s", prompt);
        if(scanf("%d%c", &number, &next_char) == 2 && next_char == '\n') {
            if (number < min || number > max) {
                printf("Niepoprawny status\n");
                continue;
            }

            return number;
        } else {
            printf("Musisz podac liczbe calkowita!\n");
            while(getchar() != '\n');
        }
    }
}

int read_and_print_status(void) {
    int id = get_int("Podaj kod statusu: ", 0, STATUS_AMOUNT-1);
    printf("Status: %s\n", status_tab[id]);
    if (id == PREPARED) printf("Przesylka przygotowana do wyslania\n");
    else if (id == SENT) printf("Przesylka wyslana\n");
    else if (id == IN_TRANSIT) printf("Przesylka w doreczeniu\n");
    else if (id == DELIVERED) printf("Przesylka dostarczona\n");
    else if (id == CANCELED) printf("Przesylka zostala anulowana\n");

    return id;
}

int is_final_status(parcel_status status) {
    return (status == DELIVERED || status == CANCELED);
}

int main(void) {
    int id = read_and_print_status();
    int final = is_final_status(id);
    if (final == 1) printf("Yes\n");
    else printf("No\n");

    return 0;
}