#include <nudny/sdl-main/main.hpp>

namespace nudny::sdl {
	Main::Main(std::string, unsigned int t_width, unsigned int t_height) {
		SDL_Init(SDL_INIT_VIDEO);
		m_window = SDL_CreateWindow(
				m_title.c_str(),
				static_cast<int>(t_width),
				static_cast<int>(t_height),
				SDL_WINDOW_OPENGL
				);
		if(m_window == NULL) {
			SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Could not create window: %s\n", SDL_GetError());
			m_result = 1;
		}
	}

	Main::~Main() {
		SDL_DestroyWindow(m_window);
		SDL_Quit();
	}

	bool Main::isRunning() { return !done; };
	void Main::handleEvents() {
		while(SDL_PollEvent(&m_event)) {
			if(m_event.type == SDL_EVENT_QUIT) {
				done = true;
			}
		}
	}
	void Main::clear() {}
	void Main::display() {}
	void Main::update() {}
}; //namespace nudny::sdl
