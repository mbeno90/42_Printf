NAME	= 	libftprintf.a

CC		= 	cc

CFLAGS	= 	-Wall -Wextra -Werror

SRCS	= 	ft_printf.c \
			ft_print_str.c \
			ft_print_num.c \
			ft_print_char.c \
			ft_print_percent.c \
			ft_print_unsigned.c \
			ft_print_pointer.c \
			ft_print_hex_low.c \
			ft_print_hex_cap.c \


OBJS	=	$(SRCS:.c=.o)

HEADERS	=	ft_printf.h

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
	@echo "Compilation successful. Libftprintf ready."

#test: $(NAME)
#	$(CC) $(CFLAGS) main.c -L. -lftprintf -o test_printf
#	./test_printf

%.o: %c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean:
	rm -f $(NAME)

re:	fclean all