#include <stdio.h>

typedef enum {
    CORRECT_ACTIVE,
    WARNING,
    CRITICAL_ERROR,
    SECURITY_AMOUNT
} security;
 
int check_alert(int code) {
    static int warnings = 0;
    
    if (code < 0 || code >= SECURITY_AMOUNT) {
        printf("Niepoprawny kod\n");
        return 0;
    }

    if (code == CORRECT_ACTIVE) {
        warnings = 0;
        return 0;
    } else if (code == WARNING) {
        warnings++;
        if (warnings == 3) {
            warnings = 0;
            printf("Zglaszam alarm krytyczny!\n");
            return 1;
        }
        return 0;
    } else if (code == CRITICAL_ERROR) {
        warnings = 0;
        printf("Zglaszam alarm krytyczny!\n");
        return 1;
    }
    return 0;
}

int main(void) {
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(0));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(2));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));
    printf("%d\n", check_alert(1));

    return 0;
}