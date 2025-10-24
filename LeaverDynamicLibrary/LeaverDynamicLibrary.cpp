#include "LeaverDynamicLibrary.h"
#include <iostream>
void LeaverDynamicLibrary::Leaver::leave(std::string name) {
	std::cout << "До свидания, " << name << "!" << std::endl;
}
