#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    const char *title = "rajat binary ppm veiwer";
    FILE *in = stdin;
    char *ptmp = calloc(1000, sizeof(char));
    // first line
    fgets(ptmp, 1000, in);
    // seconf line
    fgets(ptmp, 1000, in);

    free(ptmp);

    // thrid line
    char *dimensions = calloc(1000, sizeof(char));
    int window_width = 900;
    int window_height = 600;
    fgets(dimensions, 1000, in);
    sscanf(dimensions, "%d %d", &window_width, &window_height);
    // forth line
    fgets(dimensions, 1000, in);
    free(dimensions);

    SDL_Window *pwindow = SDL_CreateWindow(title,
                                           SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, window_width, window_height, 0);
    SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);
    Uint8 r, g, b;
    r = 0x00;
    b = 0x00;
    g = 0x00;
    Uint32 colour = 0x000000;
    SDL_Rect pixel = (SDL_Rect){0, 0, 1, 1};

    for (int y = 0; y < window_height; y++)
    {
        for (int x = 0; x < window_width; x++)
        {
            r = (char)getchar();
            b = (char)getchar();
            g = (char)getchar();
            colour = SDL_MapRGB(psurface->format, r, g, b);
            pixel.x = x;
            pixel.y = y;
            SDL_FillRect(psurface, &pixel, colour);
        }
    }
    SDL_UpdateWindowSurface(pwindow);

    int running = 1;
    while (running)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                running = 0;
            }
        }
        SDL_Delay(100);
    }

    printf("Hello World!\n");
    return 0;
}