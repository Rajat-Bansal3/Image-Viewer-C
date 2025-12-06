CC=gcc
CFLAGS= -g -Wall -Wextra
SDL=$(shell SDL2-config --cflags --libs)

main: image_viewer.c
	$(CC) $(CFLAGS) image_viewer.c -o image_viewer $(SDL)

run: image_viewer
	./image_viewer