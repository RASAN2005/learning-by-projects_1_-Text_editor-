#include "dclr.h"

bool side_texture(app_state* state)
{
	SDL_Texture* texture = SDL_CreateTexture(state->renderer, SDL_PIXELFORMAT_RGBA8888, SDL_TEXTUREACCESS_TARGET, 300, 900);
	SDL_SetRenderTarget(state->renderer, texture);
	SDL_FRect rect;
	rect.x = 0;
	rect.y = 0;
	rect.w = 300;
	rect.h = 900;
	SDL_FRect rect2 = { 0, 800, 150,80 };
	SDL_RenderClear(state->renderer);
	render_rect(state->renderer, rect, 50, 50, 50, 125);
	render_rect(state->renderer, rect2, 75, 75, 75, 255);
	TTF_Text* text = TTF_CreateText(state->engine, state->font, "settings", SDL_strlen("settings"));
	if (!text) {
		SDL_Log("Failed to create text: %s\n", SDL_GetError());
		return false;
	}
	TTF_DrawRendererText(text, rect2.x, rect2.y);
	SDL_FRect sidebar_dest = { 40, 20, 300, 900 };
	SDL_SetRenderTarget(state->renderer, NULL);
	SDL_RenderTexture(state->renderer, texture, NULL, &sidebar_dest);
	SDL_DestroyTexture(texture);
	return true;
};

bool main_texture(app_state* state)
{
	SDL_Texture* texture = SDL_CreateTexture(state->renderer, SDL_PIXELFORMAT_RGBA8888, SDL_TEXTUREACCESS_TARGET, 600, 900);
	SDL_SetRenderTarget(state->renderer, texture);
	SDL_FRect main_rect = { 0 ,0, 600, 900 };
	SDL_RenderClear(state->renderer);
	render_rect(state->renderer, main_rect, 0, 255, 255, 125);
	SDL_IOStream* file = SDL_IOFromFile("text.txt", "rb");
	int file_size  = SDL_GetIOSize(file);
	char* buffer = (char*)SDL_malloc(file_size);
	SDL_ReadIO(file, buffer, file_size);
	SDL_CloseIO(file);
	TTF_Text* text = TTF_CreateText(state->engine, state->font, buffer, SDL_strlen(buffer));
	if (!text) {
		SDL_Log("Failed to create text: %s\n", SDL_GetError());
		return false;
	}
	TTF_DrawRendererText(text, main_rect.x, main_rect.y);
	SDL_FRect main_dest = { 340 ,20, 600, 900 };
	SDL_SetRenderTarget(state->renderer, NULL);
	SDL_RenderTexture(state->renderer, texture, NULL, &main_dest);
	SDL_DestroyTexture(texture);

	return true;
};