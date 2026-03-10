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

    nb = va_arg(dpf->ap, long);
    return dprint_base_str(nb, dpf->fd, "0123456789");
}

int pnum(struct dprintf *dpf)
{
    int nb;
    int plus;

    plus = 0;
    nb = va_arg(dpf->ap, long);
    if (nb > 0) {
        write(dpf->fd, "+", 1);
        plus = 1;
    }
    return dprint_base_str(nb, dpf->fd, "0123456789") + plus;
}

int pointer(struct dprintf *dpf)
{
    void *ptr;
    unsigned long ptr_long;

    ptr = va_arg(dpf->ap, void *);
    ptr_long = (unsigned long) ptr;
    if (ptr == NULL) {
        write(dpf->fd, "(null)", 6);
    } else {
        write(dpf->fd, "0x", 2);
        return dprint_base_str(ptr_long, dpf->fd, "0123456789abcdef") + 2;
    }
    return 6;
}

int hexadecimal(struct dprintf *dpf)
{
    unsigned int hexa;

    hexa = va_arg(dpf->ap,unsigned int);
    write(dpf->fd, "0x", 2);
    return dprint_base_str(hexa, dpf->fd, "0123456789abcdef") + 2;
}

int binary(struct dprintf *dpf)
{
    unsigned int bin;

    bin = va_arg(dpf->ap,unsigned int);
    write(dpf->fd, "0b", 2);
    return dprint_base_str(bin, dpf->fd, "01") + 2;
}

int octal(struct dprintf *dpf)
{   unsigned int oct;

    oct = va_arg(dpf->ap,unsigned int);
    write(dpf->fd, "0", 1);
    return dprint_base_str(oct, dpf->fd, "01234567") + 1;
}

int percentage(struct dprintf *dpf)
{
    return write(dpf->fd, "%", 1);
}
