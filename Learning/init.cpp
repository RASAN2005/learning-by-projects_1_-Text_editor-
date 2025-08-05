#include "dclr.h"
int text_init(app_state* state) {
    SDL_InitSubSystem(SDL_INIT_VIDEO);
    TTF_Init();

    state->window = SDL_CreateWindow("Hello!", 800, 600, SDL_WINDOW_RESIZABLE | SDL_WINDOW_MAXIMIZED);
    if (!state->window) {
        SDL_Log("Failed to create window: %s\n", SDL_GetError());
        return 1;
    }
    state->renderer = SDL_CreateRenderer(state->window, 0);
    if (!state->renderer) {
        SDL_Log("Failed to create renderer: %s\n", SDL_GetError());
        return 2;
    }
    state->engine = TTF_CreateRendererTextEngine(state->renderer);
    if (!state->engine) {
        SDL_Log("Failed to create text engine: %s\n", SDL_GetError());
        return 3;
    }
    state->font = TTF_OpenFont("./fonts/Montserrat/static/Montserrat-Regular.ttf", 30);
    if (!state->font) {
        SDL_Log("Failed to load font: %s\n", SDL_GetError());
        return 4;
    }

    return 0;
};
