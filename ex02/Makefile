NAME	:=	Linear_interpolation

CPP		:= c++
CFLAGS	:= -Wall -Werror -Wextra --std=c++98

INCS	:= -Iinc -Itpt
HDRS	:=	$(addprefix inc/, \
				Matrix.hpp \
				Vector.hpp \
				funcs.hpp )
TMPTS	:= $(addprefix tpt/, \
				Matrix.tpp \
				Vector.tpp \
				funcs.tpp )


FILES	:=	main.cpp
SRCS	:=	$(addprefix src/, $(FILES))
OBJS	:=	$(addprefix	obj/, $(FILES:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@echo linking: $@
	@$(CPP) $(CFLAGS) $(OBJS) -o $@

obj/%.o: src/%.cpp $(HDRS) $(TMPTS)| obj
	@echo compiling: $(notdir $<)
	@$(CPP) $(CFLAGS) $(INCS) -c $< -o $@

obj:
	@echo creating object directories
	@mkdir -p obj
	@mkdir -p obj/tests

test: all
	./$(NAME)

clean:
	@rm -rf obj
	@echo removing middle files

fclean: clean
	@rm -f $(NAME)
	@echo removing $(NAME)

re: fclean all

.PHONY: all clean fclean re
