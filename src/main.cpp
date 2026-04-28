#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <vector>
#include <header.hpp>

int main(int argc, char* args[])
{
    SDL_Init(SDL_INIT_VIDEO);
    srand(time(NULL));

    SDL_Window *myWindow = SDL_CreateWindow("Physics", 800, 800, 0);
    SDL_Renderer *myRenderer = SDL_CreateRenderer(myWindow, NULL);

    std::vector <SDL_FRect> rock;
    
    float weight = 20 * 20 * 20 * 0.25f;
    const float g = 9.8f;
    const float density = 1.225f;
    float square = 20 * 20;
    const float coef_stre = 1.05f;

    SDL_Event o;
    bool play = true;

    //1 px = 1 sm

    SDL_FRect mousse = {0, 0, 1, 1};
    bool leftClick = false, rightClick = false;

    while (play)
    {
        while(SDL_PollEvent(&o))
        {
            switch (o.type)
            {
            case SDL_EVENT_QUIT:
                play = false;
                break;

            case SDL_EVENT_MOUSE_BUTTON_DOWN:
                switch (o.button.button)
                {
                    case SDL_BUTTON_LEFT: leftClick = true; printf("lk = true\n"); break;
                    case SDL_BUTTON_RIGHT: rightClick = true; printf("rk = true\n"); break;

                    default: break;
                }
                break;

            case SDL_EVENT_MOUSE_BUTTON_UP:
                switch (o.button.button)
                {
                    case SDL_BUTTON_LEFT: leftClick = false; printf("lk = false\n"); break;
                    case SDL_BUTTON_RIGHT: rightClick = false; printf("rk = false\n"); break;

                    default: break;
                }
                break;

            case SDL_EVENT_MOUSE_MOTION:
                mousse.x = o.motion.x;
                mousse.y = o.motion.y;
                break;
            
            default:
                break;
            }
        }

        int w, h;
        SDL_GetWindowSizeInPixels(myWindow, &w, &h);
        
        spawn(rock, rightClick, mousse);

        collision(rock, w, h, weight, g, density, square, coef_stre);

        SDL_SetRenderDrawColor(myRenderer, 255, 255, 255, 255);
        SDL_RenderClear(myRenderer);
        SDL_SetRenderDrawColor(myRenderer, 128, 128, 128, 255);
        for(int i = 0; i < rock.size(); i++) SDL_RenderFillRect(myRenderer, &rock[i]);

        SDL_RenderPresent(myRenderer);
        SDL_Delay(16);
    }

    SDL_DestroyRenderer(myRenderer);
    SDL_DestroyWindow(myWindow);
    SDL_Quit();

    return 0;
}