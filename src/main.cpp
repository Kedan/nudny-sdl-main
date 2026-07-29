#include <iostream>
#include <nudny/sdl-main/main.hpp>

int main(int argc, char* argv[]) {
	nudny::sdl::Main m("SDL main",640,480);

	std::cout << "Hello World!\nVersion: " << argc << " " << argv << "\n";
	return m.exe();
}
