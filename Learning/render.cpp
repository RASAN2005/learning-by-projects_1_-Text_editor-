#include "dclr.h"

SDL_FRect rect2 = {40, 800, 150,80};
bool side_render(app_state* state)
{
	SDL_FRect rect;
	rect.x = 40;
	rect.y = 20;
	rect.w = 300;
	rect.h = 900;

	Uint8 r, g, b;
	r = g = b = 50;

	SDL_SetRenderDrawColor(state->renderer, r, g, b, 0);
	SDL_RenderFillRect(state->renderer, NULL);
	SDL_SetRenderDrawColor(state->renderer, 100, 100, 100, 0);
	SDL_RenderFillRect(state->renderer, &rect);
	SDL_SetRenderDrawColor(state->renderer, 75, 75, 75, 255);
	SDL_RenderFillRect(state->renderer, &rect2);
	TTF_Text* text = TTF_CreateText(state->engine, state->font, "settings", SDL_strlen("settings"));
	if (!text) {
		SDL_Log("Failed to create text: %s\n", SDL_GetError());
		return false;
	}
	TTF_DrawRendererText(text, rect2.x, rect2.y);
	SDL_RenderPresent(state->renderer);
	return true;
};

bool main_render(app_state* state)
{
	SDL_FRect main_rect;
	main_rect.x = 340;
	main_rect.y = 20;
	main_rect.w = 600;
	main_rect.h = 900;
	SDL_RenderClear(state->renderer);
	SDL_SetRenderDrawColor(state->renderer, 255, 255, 255, 0);
	SDL_RenderFillRect(state->renderer, &main_rect);
	side_render(state);
	SDL_RenderPresent(state->renderer);
	return true;
};