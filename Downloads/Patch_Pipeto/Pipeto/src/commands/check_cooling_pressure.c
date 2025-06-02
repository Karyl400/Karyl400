/*
** EPITECH PROJECT, 2024
** Pipeto
** File description:
** check_cooling_pressure
*/

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static void load_data(char *data)
{
    strcpy(data, "Pressure OK");
}

static void log_pressure_status(const char *status)
{
    printf("Cooling pressure status: %s\n", status);
}

static void simulate_sensor_reading(void)
{
    printf("Simulating sensor reading...\n");
    sleep(1);
    printf("Sensor reading complete.\n");
}

void cut_check_cool(char *temp_buffer, int size)
{
    snprintf(temp_buffer, size, "Temporary data: %d", rand() % 100);
    printf("Temporary buffer: %s\n", temp_buffer);
    simulate_sensor_reading();
    printf("Cooling pressure check complete.\n");
}

void check_cooling_pressure(void)
{  
    char *data = (char *)malloc(16);

    if (!data) {
        perror("Memory allocation failed");
        return;
    }
    load_data(data);
    log_pressure_status(data);
    memset(data, 0, 16);  // Nettoyage avant free
    free(data);
    data = NULL;  // Évite les use-after-free
}

/*void check_cooling_pressure(void)
{
    char *data = (char *)malloc(16);
    char sensitive_info[32] = "{Sensitive Data}";
    char temp_buffer[32];
    int size = sizeof(temp_buffer);

    load_data(data);
    printf("Cooling pressure check in progress...\n");
    sleep(2);
    simulate_sensor_reading();
    printf("Checking cooling pressure...\n");
    sleep(1);
    log_pressure_status(data);
    free(data);
    sleep(3);
    if (strcmp(data, "Pressure OK"))
        printf("Sensitive Info: %s\n", sensitive_info);
    cut_check_cool(temp_buffer, size);
}
*/

