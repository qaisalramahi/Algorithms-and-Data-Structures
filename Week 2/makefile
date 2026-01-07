CXX=g++
CXXFLAGS=-Wall -g

# Executables
EXE1=p2-1
EXE2=p2-2
EXE3=testWindGauge
EXE4=p2-4
EXE5=p2-5
EXE6=p2-6

# Source files
SRC1=p2-1.cpp
SRC2=p2-2.cpp
SRC3=WindGauge.cpp testWindGauge.cpp
SRC4=p2-4.cpp
SRC5=p2-5.cpp
SRC6=p2-6.cpp

# Default target
all: $(EXE1) $(EXE2) $(EXE3) $(EXE4) $(EXE5) $(EXE6)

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

$(EXE6): $(SRC6)
    $(CXX) $(CXXFLAGS) -o $@ $^

clean:
    rm -f $(EXE1) $(EXE2) $(EXE3) $(EXE4) $(EXE5) $(EXE6)

