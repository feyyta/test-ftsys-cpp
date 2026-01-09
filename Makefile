CC = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Werror
SRCS = main.cpp
OBJS = $(SRCS:.cpp=.o)
TARGET = main

.PHONY: all fclean re

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CC) $(CXXFLAGS) -c $< -o $@

fclean:
	rm -f $(OBJS) $(TARGET)

re: fclean all
