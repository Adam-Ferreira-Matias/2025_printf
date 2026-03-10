NAME_TEST = ut.out
SRCS =  src/alloc_and_delete.c \
	src/dprint_base_str.c \
	src/fmt_functions.c \
	src/printf.c \
	src/strlen.c \
	src/strlen_token.c

TEST = test/alloc_and_delete.c \
	test/dprint_base_str.c \
	test/fmt_functions.c \
	test/strlen.c \
	test/strlen_token.c

CFLAGS = -Wall -Wextra -Werror -Iinclude
CC = gcc
OBJS = $(SRCS:.c=.o)
OBJS_TEST = $(TEST:.c=.o)

all: $(NAME_TEST)

$(NAME_TEST): printf.a $(OBJS_TEST)
	$(CC) $(OBJS_TEST) printf.a -o $(NAME_TEST) -lcriterion

printf.a: $(OBJS)
	ar rc printf.a $(OBJS)

clean:
	rm -fv $(OBJS) $(OBJS_TEST)

fclean: clean
	rm -fv $(NAME_TEST) printf.a

re: fclean all

.PHONY: all clean fclean re
