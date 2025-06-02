/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** activate_emergency_protocols
*/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "pipeto.h"

void activate_emergency_protocols(void)
{
    char input[100];
    const char *env_password = getenv("EMERGENCY_PASSWORD");

    if (!env_password) {
        printf("Emergency password not configured.\n");
        return;
    }
    printf("Enter emergency password: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = 0;
    if (strcmp(input, env_password) == 0) {
        printf("{Emergency protocols activated}\n");
        IS_ADMIN = true;
    }
}
