/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** monitor_radiation_levels
*/

#include <stdio.h>
#include <string.h>

void secret_function(void)
{
    printf("{The stone isn't in the pocket anymore ...}\n");
    return;
}

void monitor_radiation_levels(void)
{
    char buffer[10];

    printf("Enter radiation levels: ");
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        perror("Error reading input");
        return;
    }
    buffer[strcspn(buffer, "\n")] = '\0';  // Supprime le '\n' final
    printf("Radiation Levels: %s\n", buffer);
}

/*void monitor_radiation_levels(void)
{
    char buffer[10];
    void (*function_ptr)() = NULL;

    printf("Enter radiation levels: ");
    gets(buffer);
    printf("Radiation Levels: %s\n" ,buffer);
    if (function_ptr) {
        function_ptr();
    } else {
        printf("Function Pointer: %p\n", (void *)function_ptr);
    }
}
*/
