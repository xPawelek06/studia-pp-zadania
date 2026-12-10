#include <stdio.h>

typedef enum {
    PUBLIC,
    RESTRICTED,
    CONFIDENTIAL,
    ACCESS_AMOUNT
} access_level;

int can_enter(access_level granted, access_level required) {
    if ((granted < 0 || granted >= ACCESS_AMOUNT) || (required < 0 || required >= ACCESS_AMOUNT)) {
        printf("Niepoprawne poziomy uprawnien\n");
        return 0;
    }
    
    if (granted >= required) {
        printf("Dostep przyznany\n");
        return 1;
    } else {
        printf("Odmowa dostepu. Nie masz wystarczajacych uprawnien\n");
        return 0;
    }
}

int main(void) {
    printf("%d\n", can_enter(PUBLIC,PUBLIC));
    printf("%d\n", can_enter(PUBLIC, RESTRICTED));
    printf("%d\n", can_enter(PUBLIC, CONFIDENTIAL));
    printf("%d\n", can_enter(RESTRICTED, PUBLIC));
    printf("%d\n", can_enter(RESTRICTED, RESTRICTED));
    printf("%d\n", can_enter(RESTRICTED, CONFIDENTIAL));
    printf("%d\n", can_enter(CONFIDENTIAL, PUBLIC));
    printf("%d\n", can_enter(CONFIDENTIAL, RESTRICTED));
    printf("%d\n", can_enter(CONFIDENTIAL, CONFIDENTIAL));

    printf("%d\n", can_enter(PUBLIC, -1));
    printf("%d\n", can_enter(10, RESTRICTED));
    
    return 0;
}