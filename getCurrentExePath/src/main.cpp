#include <filesystem>
#include <limits>
#include <string>
#include <exception>
#include <utility>

#include <Windows.h>
// SetConsoleOutputCP
// QueryFullProcessImageNameW

#include <iostream>

std::filesystem::path getCurrentExePath() {
	DWORD path_size = (std::numeric_limits<int16_t>::max)();
	std::wstring path_str(path_size, L'\0');

	if (!QueryFullProcessImageNameW(GetCurrentProcess(), 0, path_str.data(), &path_size))
		throw std::exception("!QueryFullProcessImageNameW");

	return std::filesystem::canonical(std::move(path_str)).lexically_normal();
};

int wmain() {
	SetConsoleOutputCP(CP_UTF8);

	const std::filesystem::path path = getCurrentExePath();

	std::cout << reinterpret_cast<const char*>(path.u8string().c_str()) << std::endl;

	std::cin.get();

	return 0;
};