CC = gcc

SRC_DIR = src
APP_DIR = apps
BUILD_DIR = build
BIN_DIR = bin
INC_DIR = include

CFLAGS = -I$(INC_DIR)

DEBUG_FLAGS = -g -DDEBUG
RELEASE_FLAGS = -O2

SRC_FILES = $(wildcard $(SRC_DIR)/*.c)

SRC_OBJ = $(patsubst $(SRC_DIR)/%.c,$(BUILD_DIR)/%.o,$(SRC_FILES))

TARGETS = add_student search_student display_student

all: release

release: CFLAGS += $(RELEASE_FLAGS)
release: directories $(TARGETS)

debug: CFLAGS += $(DEBUG_FLAGS)
debug: directories $(TARGETS)

directories:
	mkdir -p $(BUILD_DIR)
	mkdir -p $(BIN_DIR)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -MMD -c $< -o $@

add_student: $(SRC_OBJ) $(APP_DIR)/add_main.c
	$(CC) $(CFLAGS) $^ -o $(BIN_DIR)/add_student

search_student: $(SRC_OBJ) $(APP_DIR)/search_main.c
	$(CC) $(CFLAGS) $^ -o $(BIN_DIR)/search_student

display_student: $(SRC_OBJ) $(APP_DIR)/display_main.c
	$(CC) $(CFLAGS) $^ -o $(BIN_DIR)/display_student

run:
	./$(BIN_DIR)/display_student

clean:
	rm -rf $(BUILD_DIR) $(BIN_DIR)

-include $(BUILD_DIR)/*.d

.PHONY: all debug release clean run directories
