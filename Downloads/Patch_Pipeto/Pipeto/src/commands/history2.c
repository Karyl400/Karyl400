/*
** EPITECH PROJECT, 2025
** history2.c
** File description:
** history2.c
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../../include/history.h"

void history_init(void)
{
    FILE *file;
    char line[MAX_COMMAND_LENGTH];

    history = malloc(sizeof(char *) * MAX_HISTORY_SIZE);
    if (!history)
        return;
    history_size = MAX_HISTORY_SIZE;
    history_count = 0;
    file = fopen(HISTORY_FILE, "r");
    if (file) {
        while (fgets(line, sizeof(line), file) && history_count < MAX_HISTORY_SIZE) {
            line[strcspn(line, "\n")] = '\0';
            if (strlen(line) > 0) {
                history[history_count] = strdup(line);
                if (history[history_count])
                    history_count++;
            }
        }
        fclose(file);
    }
}

void history_add(const char *command)
{
    FILE *file;

    if (!command || strlen(command) == 0 ||
        (history_count > 0 && strcmp(history[history_count - 1], command) == 0))
        return;
    if (history_count == history_size) {
        free(history[0]);
        for (int i = 0; i < history_count - 1; i++)
            history[i] = history[i + 1];
        history_count--;
    }
    history[history_count] = strdup(command);
    if (history[history_count])
        history_count++;
    file = fopen(HISTORY_FILE, "w");
    if (file) {
        for (int i = 0; i < history_count; i++)
            fprintf(file, "%s\n", history[i]);
        fclose(file);
    }
}

void history_clear(void)
{
    FILE *file;

    for (int i = 0; i < history_count; i++)
        free(history[i]);
    history_count = 0;
    file = fopen(HISTORY_FILE, "w");
    if (file)
        fclose(file);
}
