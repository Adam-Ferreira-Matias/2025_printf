/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-02-25 - 09:53 +0100
 * 1st author:  adam.ferreira
 * description: alloc and free struct dpf
 */

#include <unistd.h>
#include <stdlib.h>
#include "printf.h"

struct dprintf *create_dpf(int fd, const char *pattern, ...)
{
    struct dprintf *dpf;

    dpf = malloc(sizeof (struct dprintf));
    if (dpf == NULL) {
        write(2, "Error: malloc\n", 14);
        return NULL;
    }
    dpf->fd = fd;
    dpf->pattern = pattern;
    dpf->bytes_printed = 0;
    return dpf;
}

void delete_dpf(struct dprintf *dpf)
{
    va_end(dpf->ap);
    free(dpf);
}
