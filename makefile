CC=gcc
CFLAGS= -g -Wall -Wextra
SDL=`sdl2-config --cflags --libs`
BUILD_DIR=build
TARGET = $(BUILD_DIR)/image_viewer

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(TARGET): image_viewer.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) image_viewer.c -o $(TARGET) $(SDL)

run: $(TARGET)
	./$(TARGET) 
clean: 
	rm -rf $(BUILD_DIR)