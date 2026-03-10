/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-03-04 - 12:26 +0100
 * 1st author:  adam.ferreira
 * description: test of dprintf_base_str
 */

#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include "printf.h"

Test(dprint_base_str, normal_1) {
    long nb;

    nb = 20;
    cr_assert(eq(i32, dprint_base_str(nb, 1, "0123456789"), 2));
}

Test(dprint_base_str, normal_2) {
    long nb;

    nb = -20;
    cr_assert(eq(i32, dprint_base_str(nb, 1, "0123456789"), 3));
}

Test(dprint_base_str, normal_3) {
    long nb;

    nb = -20;
    cr_assert(eq(i32, dprint_base_str(nb, 1, "0123456789"), 3));
}
