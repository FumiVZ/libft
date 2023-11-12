NAME = libft.a

cc = gcc

CFLAG = -Wall -Werror -Wextra -I includes

OBJS =  ft_atoi.c \
        ft_isascii.c \
        ft_memset.c \
        ft_strlen.c  \
        ft_toupper.c \
        ft_bzero.c  \
        ft_isprint.c \
        ft_strchr.c \
        ft_strncmp.c \
        ft_calloc.c \
        ft_memchr.c \
        ft_strdup.c \
        ft_strnstr.c \
        ft_isdigit.c \
        ft_memcmp.c \
        ft_strrchr.c \
        ft_isalnum.c \
        ft_memcpy.c \
        ft_strlcat.c \
        ft_substr.c \
        ft_isalpha.c \
        ft_memmove.c \
        ft_strlcpy.c \
        ft_tolower.c \
		ft_strtrim.c \
        ft_split.c  \

OBJ_FILES = $(OBJS:.c=.o)

all : $(NAME)

%.o : %.c
	$(CC) $(CFLAG) -o $@ -c $<

clean:
	rm -f $(OBJ_FILES)

fclean :    clean
	rm -f	$(NAME)

re : fclean all

libft.a : $(OBJ_FILES)
	ar	crs	libft.a	$(OBJ_FILES)