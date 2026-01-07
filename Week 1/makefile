CXX=g++
CXXFLAGS=-Wall -g

# Executables
EXE1=testStack
EXE2=LinkedListTest
EXE3=h1part2
EXE4=h15part2
EXE5=h1_4 

# Source files
SRC1=testStack.cpp
SRC2=LinkedList.cpp
SRC3=h1part2.cpp
SRC4=h15part2.cpp
SRC5=h1.4.cpp

# Default target
all: $(EXE1) $(EXE2) $(EXE3) $(EXE4) $(EXE5)

$(EXE1): $(SRC1)
    $(CXX) $(CXXFLAGS) -o $@ $^

$(EXE2): $(SRC2)
    $(CXX) $(CXXFLAGS) -o $@ $^

$(EXE3): $(SRC3)
    $(CXX) $(CXXFLAGS) -o $@ $^

$(EXE4): $(SRC4)
    $(CXX) $(CXXFLAGS) -o $@ $^

$(EXE5): $(SRC5)
    $(CXX) $(CXXFLAGS) -o $@ $^

clean:
    rm -f $(EXE1) $(EXE2) $(EXE3) $(EXE4) $(EXE5)

.PHONY: all clean
