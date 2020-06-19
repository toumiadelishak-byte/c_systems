CC=gcc
CFLAGS=-Wall -Wextra -std=c11
SRC=src
BIN=bin
SRCS=$(wildcard $(SRC)/*.c)
OBJS=$(SRCS:.c=.o)
TARGET=$(BIN)/main

all: $(BIN) $(TARGET)
$(BIN): ; mkdir -p $(BIN)
$(TARGET): $(OBJS) ; $(CC) $(CFLAGS) -o $@ $^
%.o: %.c ; $(CC) $(CFLAGS) -c -o $@ $<
clean: ; rm -rf $(SRC)/*.o $(BIN)
.PHONY: all clean
