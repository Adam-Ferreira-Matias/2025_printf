/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-02-24 - 09:38 +0100
 * 1st author:  adam.ferreira
 * description: partially recode printf
 */

#include <unistd.h>
#include <stdlib.h>
#include "printf.h"

const struct print_table_row PRINT_TABLE[] = {
    {'c', character},
    {'s', str},
    {'d', number},
    //{'p', pointer},
};

const unsigned int PRINT_TABLE_LEN =
    sizeof(PRINT_TABLE) / sizeof(struct print_table_row);

int stu_dprintf(int fd, const char *pattern, ...)
{
    int i;
    struct dprintf *dpf;

    dpf = create_dpf(fd, pattern);
    va_start(dpf->ap, pattern);
    i = 0;
    while (pattern[i] != '\0') {
        select_type(dpf, &i);
        if (i == 0 || (i > 0 && pattern[i - 1] != '%')) {
            dpf->bytes_printed += write(fd, &pattern[i], 1);
        }
        i += 1;
    }
    delete_dpf(dpf);
    return dpf->bytes_printed;
}

void select_type(struct dprintf *dpf, int *i)
{
    unsigned int j;

    j = 0;
    if (dpf->pattern[*i] == '%') {
        while (j < PRINT_TABLE_LEN) {
            if (PRINT_TABLE[j].symbol == dpf->pattern[*i + 1]) {
                dpf->bytes_printed +=
                    PRINT_TABLE[j].selected_type(dpf);
                break;
            }
            j += 1;
        }
        *i += 1;
    }
}
