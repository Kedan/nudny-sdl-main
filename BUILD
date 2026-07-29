
cc_library(
	name = "nudny-sdl-main",
	srcs = [
		"src/nudny/sdl-main/main.cpp",
	],
	hdrs = [
		"include/nudny/sdl-main/main.hpp",
	],
	includes = [
		"include",
	],
	visibility = [
		"//visibility:public",
	],
	deps = [ 
		"@nlohmann_json//:json",
		 "@sdl//:SDL3",
		"@nudny-main//:nudny-main"
	],
)

cc_test(
	name = "nudny-sdl-main-test",
	includes = ["test/include"],
	srcs = glob([
		"test/include/nudny/sdl-main/test.hpp",
		"test/src/nudny/sdl-main/test.cpp"
	]),
	copts = [
		"-Wall",
		"-Wextra",
		"-Wpedantic",
	],
	deps = [
		":nudny-sdl-main",
		"@googletest//:gtest_main",
		"@nlohmann_json//:json",
		"@nudny-main//:nudny-main",
		 "@sdl//:SDL3"
	],
)

cc_binary(
	name = "app",
	srcs = [ 
		"src/main.cpp",
	],
	deps = [ 
		":nudny-sdl-main",
		"@nlohmann_json//:json",
		"@nudny-main//:nudny-main",
		 "@sdl//:SDL3"
	],
)
