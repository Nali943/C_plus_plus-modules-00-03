CC = c++
NAME = ex00
CFLAGS = -Wall -Wextra -Werror -std=c++98 -I.

SRC = main.cpp ClapTrap.cpp
OBJ = $(SRC:.cpp=.o)

all: ${NAME}

${NAME}: ${OBJ}
	${CC} ${CFLAGS} ${OBJ} -o ${NAME}

%.o: %.cpp
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all

.PHONY: all clean fclean re