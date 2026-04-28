#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <vector>

void spawn(std::vector <SDL_FRect> &rock, bool rightClick, SDL_FRect mousse)
{
    if(rightClick == true) 
    {
        rock.push_back({mousse.x, mousse.y, 20, 20});
    }
}