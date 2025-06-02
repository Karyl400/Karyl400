/*
** EPITECH PROJECT, 2025
** ref-G-SEC-210-project
** File description:
** load_config
*/

#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <fcntl.h>

void why_do_i_exist(void)
{
    asm volatile (
        "pop %rdi\n"
        "ret\n"
    );
}

void check_password(char *str)
{
    if (strcmp(str, adminPassword) == 0)
        printf("{Correct password! Welcome, admin.}\n");
}

static char *adminPassword = NULL;

void load_config(void)
{
    char array[8] = {};
    int fd = open("./config.ini", O_RDONLY);
    ssize_t bytes_read;

    adminPassword = getenv("ADMIN_PASSWORD");
    if (!adminPassword) {
        printf("Admin password not set.\n");
        return;
    }
    if (fd == -1) {
        perror("Error opening file");
        return;
    }
    bytes_read = read(fd, array, sizeof(array));
    if (bytes_read == -1)
        perror("Error reading file");
    close(fd);
    return;
}
