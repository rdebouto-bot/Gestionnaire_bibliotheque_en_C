NAME = biblio
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = main.c ft_putchar.c ft_putstr.c ft_putnbr.c ft_strlen.c ft_strcpy.c ft_strcmp.c ft_atoi.c lire.c livres.c membres.c emprunts.c penalites.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c bibliotheque.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
