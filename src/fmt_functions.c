/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-02-25 - 09:59 +0100
 * 1st author:  adam.ferreira
 * description: contains all functions for %...
 */

#include <unistd.h>
#include "printf.h"

int character(struct dprintf *dpf)
{
    char c;

    c = (char) va_arg(dpf->ap, int);
    return write(dpf->fd, &c, 1);
}

int str(struct dprintf *dpf)
{
    char *s;

    s = va_arg(dpf->ap, char *);
    return write(dpf->fd, s, stu_strlen(s));
}

int number(struct dprintf *dpf)
{
    int nb;

    nb = va_arg(dpf->ap, int);
    return dprint_base_str(nb, dpf->fd, "0123456789");
}

