#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <cmath>
#include <vector>

void collision(std::vector <SDL_FRect> &rock, int w, int h, float weight, const float g, const float density, float square, const float coef_stre)
{
    for(int i = 0; i < rock.size(); i++)
        {
            if(rock[i].x < 0) rock[i].x = 0;
            if(rock[i].y < 0) rock[i].y = 0;
            if(rock[i].x + rock[i].w > w) rock[i].x = w - rock[i].w;
            if(rock[i].y + rock[i].h > h) rock[i].y = h - rock[i].h;

            /*if(leftClick == true)
            { 
                rock[i].x = mousse.x; 
                rock[i].y = mousse.y;
            }*/

            float first = 2 * weight * g;
            float second = density * square * coef_stre;
            float third = first / second;
            float boost = sqrtf(third);

            rock[i].y += boost;
        }
}