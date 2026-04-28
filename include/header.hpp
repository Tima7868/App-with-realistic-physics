#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <vector>

void collision(std::vector <SDL_FRect> &rock, int w, int h, float weight, const float g, const float density, float square, const float coef_stre);
void spawn(std::vector <SDL_FRect> &rock, bool rightClick, SDL_FRect mousse);