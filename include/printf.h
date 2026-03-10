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

int stu_dprintf(int fd, const char *pattern, ...);
void select_type(struct dprintf *dpf, int *i);
int character(struct dprintf *dpf);
int str(struct dprintf *dpf);
int number(struct dprintf *dpf);
int pnum(struct dprintf *dpf);
int pointer(struct dprintf *dpf);
int hexadecimal(struct dprintf *dpf);
int binary(struct dprintf *dpf);
int octal(struct dprintf *dpf);
int percentage(struct dprintf *dpf);
int stu_strlen(const char *str);
struct dprintf *create_dpf(int fd, const char *pattern);
void delete_dpf(struct dprintf *dpf);
int dprint_base_str(long nb, int fd, char *base);
unsigned int stu_strlen_token(const char *str, char token);

#endif
