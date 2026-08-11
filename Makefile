CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2 -pthread
BIN_DIR  := bin

DIRS     := Arrays_And_Strings Classes_And_Objects Constructors_And_Destructors \
            Control_Flow Encapsulation_And_Abstraction Exception_And_File_Handling \
            Functions GUI_And_Event_Handling Inheritance Multithreading \
            Pointers_And_Memory Polymorphism Templates_And_STL
SRCS     := $(wildcard */*.cpp)

ifeq ($(OS),Windows_NT)
	EXT := .exe
	ifeq ($(findstring sh,$(SHELL)),)
		MKDIR = if not exist "$(BIN_DIR)" mkdir "$(BIN_DIR)"
		RM    = if exist "$(BIN_DIR)" rmdir /s /q "$(BIN_DIR)"
	else
		MKDIR = mkdir -p $(BIN_DIR)
		RM    = rm -rf $(BIN_DIR)
	endif
else
	EXT   :=
	MKDIR = mkdir -p $(BIN_DIR)
	RM    = rm -rf $(BIN_DIR)
endif

BINS := $(patsubst %.cpp,$(BIN_DIR)/%$(EXT),$(notdir $(SRCS)))

vpath %.cpp $(DIRS)

.PHONY: all clean list

all: $(BINS)

$(BIN_DIR)/%$(EXT): %.cpp
	@$(MKDIR)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	$(RM)

list:
	@echo $(BINS)
