#include <SDL3/SDL_main.h>
#include "dclr.h"
int main(int argc, char* argv[]) 
{
    app_state state = {0};
	int c = text_init(&state);
	SDL_Event event;
	side_texture(&state);
	main_texture(&state);
	SDL_RenderPresent(state.renderer);
	events(&event, &state);
	TTF_Quit();
	SDL_Quit();
	return 0;
}