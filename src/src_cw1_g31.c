#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// ===== CASE 6 VERSION F - EVERY RATE AND LIMIT AS NAMED CONSTANT =====
#define RATE_PER_KM   800
#define WAIT_0_5      0
#define WAIT_6_15     1000
#define WAIT_16_30    2000
#define WAIT_31_60    3500
#define PASS_TOTAL    0
#define MONTHLY_YES   1
#define MONTHLY_NO    0
#define MIN_DISTANCE  1
#define MAX_DISTANCE  40
#define MIN_WAITING   0
#define MAX_WAITING   60

int main(void) {
    int monthly;
    int distance = 0;
    int waiting = 0;
    int fare = 0, waiting_charge = 0, total = 0;
    int receipt_no;

    srand((unsigned)time(NULL));
    receipt_no = 1000 + rand() % 9000;

    printf("========================================\n");
    printf("  BODA-BODA FARE CALCULATOR\n");
    printf("  Client: Chairperson of Boda Stage\n");
    printf("  Group: D-G31 | Case 6, Version F\n");
    printf("========================================\n\n");

    // INPUT 1: Monthly pass holder - FIRST
    printf("Monthly pass holder? (1 = yes, 0 = no): ");
    if (scanf("%d", &monthly) != 1) {
        printf("Error: Monthly pass holder must be 1 or 0. No slip is printed.\n");
        return 1;
    }
    if (monthly != MONTHLY_YES && monthly != MONTHLY_NO) {
        printf("Error: Monthly pass holder %d is invalid. Must be 1 or 0. No slip is printed.\n", monthly);
        return 1;
    }

    if (monthly == MONTHLY_YES) {
        fare = PASS_TOTAL;
        waiting_charge = PASS_TOTAL;
        total = PASS_TOTAL;
    } else {
        // INPUT 2: Distance
        printf("Enter distance in km (1 - 40): ");
        if (scanf("%d", &distance) != 1) {
            printf("Error: Distance must be from 1 to 40 km. No slip is printed.\n");
            return 1;
        }
        if (distance < MIN_DISTANCE || distance > MAX_DISTANCE) {
            printf("Error: Distance %d km is invalid. Must be from 1 to 40 km. No slip is printed.\n", distance);
            return 1;
        }

        // INPUT 3: Waiting
        printf("Enter waiting time in minutes (0 - 60): ");
        if (scanf("%d", &waiting) != 1) {
            printf("Error: Waiting time must be a whole number from 0 to 60 minutes. No slip is printed.\n");
            return 1;
        }
        if (waiting < MIN_WAITING || waiting > MAX_WAITING) {
            printf("Error: Waiting time %d is invalid. Waiting time must be a whole number from 0 to 60 minutes. No slip is printed.\n", waiting);
            return 1;
        }
                // PROCESS: Trip fare
        fare = distance * RATE_PER_KM;

        // PROCESS: Waiting charge by band - "a to b" includes both a and b
        if (waiting <= 5) {
            waiting_charge = WAIT_0_5;
        } else if (waiting <= 15) {
            waiting_charge = WAIT_6_15;
        } else if (waiting <= 30) {
            waiting_charge = WAIT_16_30;
        } else {
            waiting_charge = WAIT_31_60;
        }

        total = fare + waiting_charge;
    }

    // OUTPUT: Slip - every expected value appears
    printf("\n---------- FARE SLIP ----------\n");
    printf("Receipt No         : %d\n", receipt_no);
    printf("Monthly pass holder: %d\n", monthly);
    if (monthly == MONTHLY_YES) {
        printf("Distance (km)      : - (Pass holder)\n");
        printf("Waiting (minutes)  : - (Pass holder)\n");
    } else {
        printf("Distance (km)      : %d\n", distance);
        printf("Waiting (minutes)  : %d\n", waiting);
    }
    printf("------------------------------\n");
    printf("Trip fare          : %d UGX\n", fare);
    printf("Waiting charge     : %d UGX\n", waiting_charge);
    printf("Total to pay       : %d UGX\n", total);
    printf("------------------------------\n");
    printf("Thank you! Keep this slip.\n");

    if (monthly == MONTHLY_YES) {
        printf("Note: Monthly Pass - No charge. Show pass to rider.\n");
    }
    if (monthly == MONTHLY_NO && waiting >= 31) {
        printf("Note: Long wait - confirm waiting charge with rider.\n");
    }

    return 0;
}
