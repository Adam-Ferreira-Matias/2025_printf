/*
* E89 Pedagogical & Technical Lab
* project: printf
* created on:  2026-02-25 - 11:54 +0100
* 1st author:  adam.ferreira
* description: print nb for all base
*/

#include <unistd.h>

static long nb_len(long nb, int size_base);
static long get_digit(long nb, int size_nb, int size_base);
unsigned int stu_strlen(char *str);

int dprint_base_str(long nb, int fd, char *base)
{
    int size_nb;
    int nb_write;
    char tmp;
    int size_base;
    int size_sign;

    size_sign = 0;
    size_base = stu_strlen(base);
    if (nb < 0) {
        write(fd, "-", 1);
        nb *= -1;
        size_sign = 1;
    }
    size_nb = nb_len(nb, size_base) - 1;
    while (size_nb >= 0) {
        nb_write = get_digit(nb, size_nb, size_base);
        tmp = base[nb_write];
        write(fd, &tmp, 1);
        size_nb -= 1;
    }
    return nb_len(nb, size_base) + size_sign;
}

static long nb_len(long nb, int size_base)
{
    int i;

    i = 0;
    if (nb == 0) {
        return 1;
    }
    if (nb < 0) {
        nb *= -1;
    }
    while (nb >= 1) {
        nb /= size_base;
        i += 1;
    }
    return i;
}

static long get_digit(long nb, int size_nb, int size_base)
{
    int i;
    unsigned long modulo;

    i = 0;
    modulo = 1;
    while (i < (size_nb + 1)) {
        modulo *= size_base;
        i += 1;
    }
    nb = nb % modulo;
    nb /= (modulo / size_base);
    return nb;
}
