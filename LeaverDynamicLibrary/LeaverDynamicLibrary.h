#ifndef LEAVERDYNAMICLIBRARY_H
#define LEAVERDYNAMICLIBRARY_H

#ifdef LEAVERDYNAMICLIBRARY_EXPORTS
#define LEAVERDYNAMICLIBRARY_API __declspec(dllexport)
#else
#define LEAVERDYNAMICLIBRARY_API __declspec(dllimport)
#endif

#include <string>
namespace LeaverDynamicLibrary {
	class LEAVERDYNAMICLIBRARY_API Leaver {
	public:
		void leave(std::string name);
	};
}
#endif