/*
 * E89 Pedagogical & Technical Lab
 * project: strlen_token.c
 * created on:  2026-02-03 - 11:46 +0100
 * 1st author:  adam.ferreira
 * description: test for strlen_token
 */

#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include "printf.h"

Test(strlen_token, normal_1) {
    const char *str = "hello;world";

    cr_assert(eq(i32, stu_strlen_token(str, ';'), 5));
}

Test(strlen_token, without_token_in_str) {
    const char *str = "hello world";

    cr_assert(eq(i32, stu_strlen_token(str, ';'), 11));
}
