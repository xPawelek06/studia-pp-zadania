#include <stdio.h>
#include "moduly.h"

int main(void) {
    status moduls_status[MODULS_AMOUNT] = {OFFLINE};
    //raport przed
    puts("--- PRZED ---");
    report(moduls_status);

    // sprawdzenie prawidlowej zmiany stanu
    change_status(moduls_status, HEALTH, STANDBY);

    //sprawdzenie niedozwolonej operacji
    change_status(moduls_status, PROPULSION, ACTIVE);

    //wystapienie awarii i proba przywrocenia modulu
    system_failure(moduls_status, COMMUNICATIONS);
    reset_module(moduls_status, COMMUNICATIONS);

    //wielokrotne wywolanie procedury resetowania
    reset_module(moduls_status, COMMUNICATIONS);

    //przekazanie niepoprawnego modulu
    change_status(moduls_status, 5, STANDBY);
    //przekazanie niepoprawnych identyfikatorow
    change_status(moduls_status, PROPULSION, 9);
    //awaria niepoprawnego modulu
    system_failure(moduls_status, 5);

    change_status(moduls_status, SHIELDS, STANDBY);
    change_status(moduls_status, HEALTH, ACTIVE);
    change_status(moduls_status, PROPULSION, STANDBY);
    //raport po
    puts("--- PO ---");
    report(moduls_status);
    
    //ilosc operacji przed
    printf("ILOSC OPERACJI PRZED: %d\n", operations);
    change_status(moduls_status, COMMUNICATIONS, ACTIVE);
    change_status(moduls_status, PROPULSION, ACTIVE);
    //ilosc operacji po jednym niepoprawnym i jednym poprawnym
    printf("ILOSC OPERACJI PO: %d\n", operations);

    return 0;
}