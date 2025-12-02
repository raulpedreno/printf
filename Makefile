
NAME	=	libftprintf.a
INCLUDE	= 	pintf.h

SRC		=	ft_printf.c				\
			ft_print_char.c			\
			ft_print_hex.c			\
			ft_print_number.c		\
			ft_print_pointer.c		\
			ft_print_string.c		\
			ft_print_unsigned.c		\

OBJ		=	${SRC:.c=.o}

CC		=	gcc
RM		=	rm -f
AR		=	ar rc
RN		=	ranlib

CFLAGS	=	-Wall -Wextra -Werror

.c.o:
	${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

all: $(NAME)

$(NAME):	${OBJ} 
	${AR} ${NAME} ${OBJ}
	${RN} ${NAME}

clean:
	${RM} ${OBJ}

fclean: clean
	${RM} $(NAME)

re: fclean all  
