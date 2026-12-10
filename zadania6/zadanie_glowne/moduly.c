#include <stdio.h>
#include "moduly.h"

int operations = 0;

const char *status_tab[STATUS_AMOUNT] = {
    "OFFLINE", 
    "FAILED", 
    "STANDBY", 
    "ACTIVE"
};
const char *moduls_tab[MODULS_AMOUNT] = {
    "PROPULSION",
    "SHIELDS",
    "NAVIGATION",
    "HEALTH",
    "COMMUNICATIONS"
};

void change_status(status moduls_status[], moduls which_modul, status which_status) {
    if (which_modul < 0 || which_modul >= MODULS_AMOUNT) {
        printf("Niepoprawny modul\n");
    } else if (which_status < 0 || which_status >= STATUS_AMOUNT) {
        printf("Niepoprawny status\n");
    } else {
        if (moduls_status[which_modul] == OFFLINE && which_status == STANDBY) {
            moduls_status[which_modul] = which_status;
            operations++;
            printf("Pomyslnie zmieniono status modulu %s z %s na %s\n", moduls_tab[which_modul], status_tab[OFFLINE], status_tab[which_status]);
        } else if (moduls_status[which_modul] == STANDBY && (which_status == ACTIVE || which_status == OFFLINE)) {
            moduls_status[which_modul] = which_status;
            operations++;
            printf("Pomyslnie zmieniono status modulu %s z %s na %s\n", moduls_tab[which_modul], status_tab[STANDBY], status_tab[which_status]);
        } else if (moduls_status[which_modul] == ACTIVE && which_status == STANDBY) {
            moduls_status[which_modul] = which_status;
            operations++;
            printf("Pomyslnie zmieniono status modulu %s z %s na %s\n", moduls_tab[which_modul], status_tab[ACTIVE], status_tab[which_status]);
        } else {
            printf("Niedozwolona operacja\n");
        }
    }
}

void system_failure(status moduls_status[], moduls which_modul) {
    if (which_modul < 0 || which_modul >= MODULS_AMOUNT) {
        printf("Niedozwolona operacja\n");
        return;
    }
    if (moduls_status[which_modul] == FAILED) {
        printf("System ma juz awarie\n");
        return;
    }
    moduls_status[which_modul] = FAILED;
    puts("--- UWAGA ---");
    printf("Awaria systemu %s\n", moduls_tab[which_modul]);
    printf("--- PRZEJSCIE W STAN AWARYJNY ---\n");
    operations++;
}

void reset_module(status moduls_status[], moduls which_modul) {
    static int number_of_reset_module_calls = 0;
    number_of_reset_module_calls++;
    if (which_modul < 0 || which_modul >= MODULS_AMOUNT) {
        printf("Niepoprawny modul\n");
    } else if (moduls_status[which_modul] != FAILED) {
        printf("System %s nie potrzebuje resetu\n", moduls_tab[which_modul]);
    } else {
        if (moduls_status[which_modul] == FAILED) {
            moduls_status[which_modul] = OFFLINE;
            printf("Pomyslnie zrestartowano system %s\n", moduls_tab[which_modul]);
            operations++;
        } else {
            printf("Niedozwolona operacja\n");
        }
    }
    printf("Wywolanie resetu nr %d\n", number_of_reset_module_calls);
}

void report(const status moduls_status[]) {
    int tab[STATUS_AMOUNT] = {0};
    for (int i = 0; i < MODULS_AMOUNT; i++) {
        tab[moduls_status[i]]++;
    }

    puts("--- AKTUALNE STANY MODULOW ---");
    for (int i = 0; i < MODULS_AMOUNT; i++) {
        printf("%s: %s\n", moduls_tab[i], status_tab[moduls_status[i]]);
    }
    printf("Laczna liczba poprawnie wykonanych zmian stanow: %d\n", operations);

    puts("--- ILOSC MODULOW W POSZCZEGOLNYCH STANACH ---");
    for (int i = 0; i < STATUS_AMOUNT; i++) {
        printf("%s: %d\n", status_tab[i], tab[i]);
    }
}