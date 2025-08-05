#ifndef DCLR_H
#define DCLR_H

#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>

#ifdef __cplusplus
extern "C" {
#endif

    typedef struct app_state {
        SDL_Window* window;
        SDL_Renderer* renderer;
        TTF_TextEngine* engine;
        TTF_Font* font;
    } app_state;

    int text_init(app_state* state);
    bool side_render(app_state* state);
    void events(SDL_Event* event, app_state* state);
    bool main_render(app_state* state);
    bool side_texture(app_state* state);
    bool render_rect(SDL_Renderer* renderer, SDL_FRect rect, Uint8 r, Uint8 g, Uint8 b, Uint8 a);
    bool main_texture(app_state* state);

#ifdef __cplusplus
}
#endif

#endif