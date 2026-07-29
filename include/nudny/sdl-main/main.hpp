#pragma once

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

#include <nudny/main/main.hpp>

namespace nudny::sdl {

	class Main : public ::nudny::Main {	
		public:
			Main(std::string t_title, unsigned int t_width, unsigned int t_height);
			~Main();
			bool isRunning();
		protected:
			void handleEvents();
			void clear();
			void display();
			void update();

			SDL_Window* m_window{nullptr};
			SDL_Event m_event;
			bool done{false};
	}; //class Main
	
}; // namespace nudny::sdl
