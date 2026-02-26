/* -
*  E89 Pedagogical & Technical Lab
*  project: printf
*  created on:  2026-02-24 - 09:40 +0100
*  1st author:  adam.ferreira
*  description: struct of printf
*/

#ifndef PRINTF_H_
#define PRINTF_H_

#include <stdarg.h>

struct dprintf {
    int fd;
    const char *pattern;
    va_list ap;
    int bytes_printed;
    char *base;
};

struct print_table_row {
    char symbol;
    int (*selected_type)(struct dprintf *);
};

void select_type(struct dprintf *dpf, int *i);
int character(struct dprintf *dpf);
int str(struct dprintf *dpf);
int number(struct dprintf *dpf);
unsigned int stu_strlen(char *str);
int print_base10(int nb, int fd);
struct dprintf *create_dpf(int fd, const char *pattern, ...);
void delete_dpf(struct dprintf *dpf);
unsigned int stu_strlen(char *str);
int dprint_base_str(int nb, int fd, char *base);

#endif
