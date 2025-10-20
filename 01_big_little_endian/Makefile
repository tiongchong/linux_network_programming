# Name of the output binary: same as folder name
TARGET := $(notdir $(CURDIR))
BUILD_DIR := build

# Find all .c source files recursively
SRC := $(shell find . -name "*.c")

# Map each source file to an object file in the build directory
OBJ := $(patsubst ./%, $(BUILD_DIR)/%, $(SRC:.c=.o))

# Compiler and flags
CC := gcc
CFLAGS := -Wall -Wextra -O2 -I.

# Default target: build and run
all: $(BUILD_DIR)/$(TARGET)
	@echo "Running ./$(BUILD_DIR)/$(TARGET)..."
	@./$(BUILD_DIR)/$(TARGET)

# Rule to link the final binary
$(BUILD_DIR)/$(TARGET): $(OBJ)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -o $@ $^

# Rule to compile each .c file into a .o in build/
# This ensures source dir structure is mirrored in build/
$(BUILD_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

# Clean build output
clean:
	rm -rf $(BUILD_DIR)

.PHONY: all clean
