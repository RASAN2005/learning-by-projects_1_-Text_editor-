#include "dclr.h"
void events(SDL_Event* event, app_state* state) {
	bool quit = false;
    while (!quit) {
        while (SDL_PollEvent(event)) {
            switch (event->type) 
            {
                case SDL_EVENT_QUIT:
                {
                    quit = true;
                }
                case SDL_EVENT_MOUSE_BUTTON_DOWN:
                {
                    SDL_FPoint point;
					point.x = event->button.x;
					point.y = event->button.y;

                }
            }
        }
    }
}