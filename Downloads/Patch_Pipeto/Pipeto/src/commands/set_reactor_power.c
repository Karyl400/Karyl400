/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** set_reactor_power
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

int get_user_input_power(void)
{
    char power[11];

    printf("Enter reactor power level: ");
    fgets(power, sizeof(power), stdin);
    power[strcspn(power, "\n")] = 0;
    return atoi(power);
}

void handle_overflow_risk(int input_power)
{
    if (input_power > INT_MAX - 1000) {
        printf("\nReactor power adjustment may be incorrect.\n");
        printf("Reactor systems are behaving erratically!\n");
        printf("Reactor core temperature rising uncontrollably...\n");
        printf("{12EXPLOSION34}\n");
        printf("Emergency shutdown initiated!\n\n");
        exit(1);
    }
}

void set_and_display_power(int input_power)
{
    int new_power = input_power + 1000;

    if (new_power < 0) {
        printf("Reactor power set to an invalid value: %d\n", new_power);
        printf("Reactor core meltdown imminent!\n");
    } else {
        printf("Reactor power set to: %d\n", new_power);
        printf("Reactor operating within safe parameters.\n");
    }
}

void set_reactor_power(void)
{
    int input_power = get_user_input_power();

    handle_overflow_risk(input_power);
    set_and_display_power(input_power);
}


/*void set_reactor_power(void)
{
    char power[11];
    int input_power = 0;
    int new_power = 0;

    printf("Enter reactor power level: ");
    fgets(power, sizeof(power), stdin);
    power[strcspn(power, "\n")] = 0;
    input_power = atoi(power);
    if (input_power > INT_MAX - 1000) {
        printf("\nReactor power adjustment may be incorrect.\n");
        printf("Reactor systems are behaving erratically!\n");
        printf("Reactor core temperature rising uncontrollably...\n");
        printf("{12EXPLOSION34}\n");
        printf("Emergency shutdown initiated!\n\n");
        exit(1);
    }
    new_power = input_power + 1000;
    if (new_power < 0) {
        printf("Reactor power set to an invalid value: %d\n", new_power);
        printf("Reactor core meltdown imminent!\n");
    } else {
        printf("Reactor power set to: %d\n", new_power);
        printf("Reactor operating within safe parameters.\n");
    }
}
*/
