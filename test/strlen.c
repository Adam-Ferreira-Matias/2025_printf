/*
 * E89 Pedagogical & Technical Lab
 * project: strlen.c
 * created on:  2026-02-03 - 11:46 +0100
 * 1st author:  adam.ferreira
 * description: test for strlen
 */

#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include "printf.h"

Test(strlen, normal_1) {
    cr_assert(eq(i32, stu_strlen("hello"), 5));
}

Test(strlen, normal_2) {
    cr_assert(eq(i32, stu_strlen("abcdef"), 6));
}

Test(strlen, empty) {
    cr_assert(eq(i32, stu_strlen(""), 0));
}
