NAME = libft.a
CFLAGS = -Wall -Wextra -Werror -MMD -MP
CC = cc
SRC =    ft_atoi.c \
        ft_itoa.c \
        ft_putendl_fd.c \
        ft_strlcat.c \
        ft_substr.c \
        ft_bzero.c \
        ft_putnbr_fd.c \
        ft_strlcpy.c \
        ft_tolower.c \
        ft_calloc.c \
        ft_memchr.c \
        ft_putstr_fd.c \
        ft_strlen.c \
        ft_toupper.c \
        ft_isalnum.c \
        ft_memcmp.c \
        ft_split.c \
        ft_strmapi.c \
        ft_isalpha.c \
        ft_memcpy.c \
        ft_strchr.c \
        ft_strncmp.c \
        ft_isascii.c \
        ft_memmove.c \
        ft_strdup.c \
        ft_strnstr.c \
        ft_isdigit.c \
        ft_memset.c \
        ft_striteri.c \
        ft_strrchr.c \
        ft_isprint.c \
        ft_putchar_fd.c \
        ft_strjoin.c \
        ft_strtrim.c 

SRC_BONUS = ft_lstnew_bonus.c \
            ft_lstadd_back_bonus.c \
            ft_lstsize_bonus.c \
            ft_lstadd_front_bonus.c \
            ft_lstclear_bonus.c \
            ft_lstdelone_bonus.c \
            ft_lstiter_bonus.c \
            ft_lstlast_bonus.c \
            ft_lstmap_bonus.c


LIB =lift.h
OBJECTS = $(SRC:.c=.o)
OBJECTS_BONUS = $(SRC_BONUS:.c=.o)

DEPS_FILES = ${OBJECTS:.o=.d}
DEPS_BONUS_FILES = ${OBJECTS_BONUS:.o=.d}

all: $(NAME)

%.o: %.c 
	$(CC) $(CFLAGS) -o $@ -c $<

-include $(DEPS_FILES)

$(NAME): $(OBJECTS)
	ar crs $(NAME) $(OBJECTS)

bonus:
	$(MAKE) --no-print-directory $(NAME) SRC="$(SRC) $(SRC_BONUS)"

re: fclean all

clean: 
	rm -rf $(OBJECTS) $(OBJECTS_BONUS) $(DEPS_FILES) $(DEPS_BONUS_FILES)

fclean: clean
	rm -rf $(NAME)

.PHONY: re all clean fclean bonus