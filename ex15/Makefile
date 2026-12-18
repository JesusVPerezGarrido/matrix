NAME	:=	complex

CPP		:= c++
CFLAGS	:= -Wall -Werror -Wextra --std=c++98

INCS	:= -Iinc -Itpt
HDRS	:=	$(addprefix inc/, \
				Matrix.hpp \
				Vector.hpp \
				Complex.hpp \
				funcs.hpp \
				tests.hpp )
TMPTS	:= $(addprefix tpt/, \
				Matrix.tpp \
				Vector.tpp \
				funcs.tpp )


FILES	:=	main.cpp \
			Complex.cpp \
			funcs.cpp \
			$(addprefix tests/, \
				test_00.cpp \
				test_01.cpp \
				test_02.cpp \
				test_03.cpp \
				test_04.cpp \
				test_05.cpp \
				test_06.cpp \
				test_07.cpp \
				test_08.cpp \
				test_09.cpp \
				test_10.cpp \
				test_11.cpp \
				test_12.cpp \
				test_13.cpp \
				test_15.cpp )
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
