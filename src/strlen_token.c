/*
 * E89 Pedagogical & Technical Lab
 * project: strlen_token
 * created on:  2026-02-15 - 12:51 +0100
 * 1st author:  adam.ferreira
 * description: counts the number of characters in a character string
 */

#include "printf.h"

unsigned int stu_strlen_token(const char *str, char token)
{
    unsigned int i;

    i = 0;
    while (str[i] != '\0' && str[i] != token) {
        i = i + 1;
    }
    return i;
}
