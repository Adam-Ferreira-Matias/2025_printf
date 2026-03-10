/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-03-02 - 09:18 +0100
 * 1st author:  adam.ferreira
 * description: test of alloc and delete
 */

#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include "printf.h"

Test(alloc_and_delete, normal_1) {
    struct dprintf *dpf;

    dpf = create_dpf(1, "hello");
    cr_assert(eq(i32, dpf->fd, 1));
}

Test(alloc_and_delete, normal_2) {
    struct dprintf *dpf;

    dpf = create_dpf(1, "hello");
    cr_assert_str_eq(dpf->pattern, "hello");
}
