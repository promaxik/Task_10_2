#include <iostream>
#include <string>
#include "LeaverDynamicLibrary.h"
int main() {
	std::cout << "Введите имя:";
	std::string name{};
	std::getline(std::cin >> std::ws, name);
	LeaverDynamicLibrary::Leaver dynamicLeaver{};
	dynamicLeaver.leave(name);
	return 0;
}
