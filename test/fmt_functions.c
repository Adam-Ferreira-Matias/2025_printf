/*
 * E89 Pedagogical & Technical Lab
 * project: printf
 * created on:  2026-03-04 - 14:46 +0100
 * 1st author:  adam.ferreira
 * description: test of every function of fmt_functions
 */

#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include <criterion/redirect.h>
#include "printf.h"

Test(fmt_functions, format_c, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%c", 'Z');

    cr_assert_stdout_eq_str("Z");
    cr_assert(eq(i32, res, 1));
}

Test(fmt_functions, format_d_positive, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%d", 42);

    cr_assert_stdout_eq_str("42");
    cr_assert(eq(i32, res, 2));
}

Test(fmt_functions, format_d_negtive, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%d", -42);

    cr_assert_stdout_eq_str("-42");
    cr_assert(eq(i32, res, 3));
}

Test(fmt_functions, format_plus_d_positive, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%+d", 42);

    cr_assert_stdout_eq_str("+42");
    cr_assert(eq(i32, res, 3));
}

Test(fmt_functions, format_plus_d_negtive, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%+d", -42);

    cr_assert_stdout_eq_str("-42");
    cr_assert(eq(i32, res, 3));
}

Test(fmt_functions, format_x, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%x", 255);

    cr_assert_stdout_eq_str("0xff");
    cr_assert(eq(i32, res, 4));
}

Test(fmt_functions, format_b, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%b", 5);

    cr_assert_stdout_eq_str("0b101");
    cr_assert(eq(i32, res, 5));
}

Test(fmt_functions, format_b_negative, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%b", -5);
    cr_assert_stdout_eq_str("0b11111111111111111111111111111011");
    cr_assert(eq(i32, res, 34));
}

Test(fmt_functions, format_p_null, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%p", NULL);

    cr_assert_stdout_eq_str("(null)");
    cr_assert(eq(i32, res, 6));
}

Test(fmt_functions, format_percentage, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%%");

    cr_assert_stdout_eq_str("%");
    cr_assert(eq(i32, res, 1));
}

Test(fmt_functions, format_o, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%o", 20);
    cr_assert_stdout_eq_str("024");
    cr_assert(eq(i32, res, 3));
}

Test(fmt_functions, format_o_negative, .init = cr_redirect_stdout) {
    int res = stu_dprintf(1, "%o", -20);
    cr_assert_stdout_eq_str("037777777754");
    cr_assert(eq(i32, res, 12));
}
