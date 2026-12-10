#ifndef MODULY_H
#define MODULY_H

extern int operations;

typedef enum {
    OFFLINE,
    FAILED,
    STANDBY,
    ACTIVE,
    STATUS_AMOUNT,
} status;

typedef enum {
    PROPULSION,
    SHIELDS,
    NAVIGATION,
    HEALTH,
    COMMUNICATIONS,
    MODULS_AMOUNT,
} moduls;

void change_status(status moduls_status[], moduls which_modul, status which_status);
void system_failure(status moduls_status[], moduls which_modul);
void reset_module(status moduls_status[], moduls which_modul);
void report(const status moduls_status[]);

#endif