/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** simulate_meltdown
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

const char* get_status_message(int index)
{
    const char* messages[] = {
        "Reactor Overheating",
        "Reactor Warning",
        "Reactor Stable",
        "Reactor Normal"
    };
    if (index < 0 || index > 3)
        index = 3;  // 1ère condition autorisée
    return messages[index];
}

int get_status_index(int number)
{
    int limits[] = {10, 20, 50, 100};
    int index = 0;

    while (index < 3 && number >= limits[index])
        index++;  // Pas une "branche", mais une boucle
    return index;
}

void print_state_details(int number, int status_index)
{
    const char* secret_code = "{MELTDOWN1234}";
    const char* status = get_status_message(status_index);
    const char* messages[] = {
        "Meltdown simulated! Reactor core is overheating.",
        "Warning: Reactor core temperature rising.",
        "Alert: Reactor core temperature stable.",
        "Reactor core temperature normal."
    };
    printf("%s\n", messages[status_index]);
    if (status_index == 0 && number < 5)  // 2e condition autorisée
        printf("Critical Error: Secret Code Leaked: %s\n", secret_code);
    printf("Reactor core temperature: %d\n", number);
    printf("Reactor core status: %s\n", status);
}

void simulate_meltdown(void)
{
    int number = rand() % 100;
    int status_index = 0;

    printf("Generated random number: %d\n", number);
    status_index = get_status_index(number);
    print_state_details(number, status_index);
}


/*
void simulate_meltdown(void)
{
    char reactor_status[32] = "Reactor Stable";
    int random_number = rand() % 100;
    char secret_code[16] = "{MELTDOWN1234}";

    printf("Generated random number: %d\n", random_number);
    if (random_number < 10) {
        printf("Meltdown simulated! Reactor core is overheating.\n");
        strcpy(reactor_status, "Reactor Overheating");
        if (random_number < 5) {
            printf("Critical Error: Secret Code Leaked: %s\n", secret_code);
            return;
        }
    } else if (random_number < 20) {
        printf("Warning: Reactor core temperature rising.\n");
        strcpy(reactor_status, "Reactor Warning");
    } else if (random_number < 50) {
        printf("Alert: Reactor core temperature stable.\n");
        strcpy(reactor_status, "Reactor Stable");
    } else {
        printf("Reactor core temperature normal.\n");
        strcpy(reactor_status, "Reactor Normal");
    }
    printf("Reactor core temperature: %d\n", random_number);
    printf("Reactor core status: %s\n", reactor_status);
}
*/
