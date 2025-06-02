/*
** EPITECH PROJECT, 2025
** HISTORY
** File description:
** HISTORY
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "../../include/history.h"

history_count = 0;
history_size = 0;

void history_show(void)
{
    for (int i = 0; i < history_count; i++)
        printf(" %d  %s\n", i + 1, history[i]);
}

const char *history_get(int index)
{
    if (index < 0 || index >= history_count)
        return NULL;
    return history[index];
}

int history_count_get(void)
{
    return history_count;
}

void history_free(void)
{
    for (int i = 0; i < history_count; i++)
        free(history[i]);
    free(history);
    history = NULL;
    history_count = 0;
    history_size = 0;
}
