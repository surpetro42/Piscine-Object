CPP := g++
CPPFLAGS := -Wall -Wextra -Werror -std=c++11 -O2

SRC := main.cpp Bank.cpp Account.cpp
BIN := main

all: $(BIN)

$(BIN): $(SRC)
	$(CPP) $(CPPFLAGS) -o $@ $^

run: $(BIN)
	./$(BIN)

clean:
	rm -rf $(BIN)