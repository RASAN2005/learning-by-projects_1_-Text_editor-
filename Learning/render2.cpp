#include "dclr.h"

bool render_rect(SDL_Renderer* renderer, SDL_FRect rect, Uint8 r, Uint8 g, Uint8 b, Uint8 a)
{
	SDL_SetRenderDrawColor(renderer, r, g, b, a);
	return SDL_RenderFillRect(renderer, &rect);
}