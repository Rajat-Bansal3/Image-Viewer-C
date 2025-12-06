#include <stdlib.h>
#include <SDL2/SDL.h>
#include <stdlib.h>

int main()
{
    const char *title = "test";
    SDL_Window *pwindow = SDL_CreateWindow(title,
                                           SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 640, 320, 0);
    printf("Hello World!\n");
    return 0;
}