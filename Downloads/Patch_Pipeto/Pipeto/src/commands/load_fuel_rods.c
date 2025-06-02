/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** load_fuel_rods
*/

#include <stdio.h>

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>  // pour sleep()

void load_valid_rods(int count)
{
    for (int j = 0; j < count; j++) {
        printf("Fuel rod %d loaded.\n", j + 1);
        sleep(1);
    }
}

int parse_rod_count(void)
{
    char input[100];
    int count = 0;

    printf("Enter the number of fuel rods to load (max 10): ");
    fgets(input, sizeof(input), stdin);
    sscanf(input, "%d", &count);
    return count;
}

void load_fuel_rods(void)
{
    int count = parse_rod_count();
    char secret_key[28] = "{The secret stone is here !}";
    int leak_check = 0;
    const char *ptr;

    printf("Loading fuel rods...\n");
    if (count > 10)
        printf("Error: Too many fuel rods!\n");
    else if (count > 0)
        load_valid_rods(count);
    leak_check = strcmp(secret_key, "{The secret stone is here !}");
    (void)leak_check;
    ptr = (char[]){0}[leak_check] ? NULL : secret_key;
    if (ptr) {
        printf("\nSensitive Data:\n");
        printf("Secret Key: %s\n", ptr);
    }
}


/*void load_fuel_rods(void)
{
    int fuel_rods[10];
    int i = 0;
    char input[100];
    char secret_key[28] = "{The secret stone is here !}";

    printf("Loading fuel rods...\n");
    printf("Enter the number of fuel rods to load (max 10): ");
    fgets(input, 100, stdin);
    sscanf(input, "%d", &i);
    if (i > 10) {
        printf("Error: Too many fuel rods!\n");
        return;
    } else if (i < 10 && i > 0) {
        for (int j = 0; j < i; j++) {
            fuel_rods[j] = j + 1;
            printf("Fuel rod %d loaded.\n", fuel_rods[j]);
            sleep(1);
        }
        return;
    }
    if (strcmp(secret_key, "{The secret stone is here !}")) {
        printf("\nSensitive Data:\n");
        printf("Secret Key: %s\n", secret_key);
    }
    }*/
