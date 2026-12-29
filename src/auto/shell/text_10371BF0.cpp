inline void* operator new(unsigned int, void* p) { return p; }
#include "common.h"

class UObject {
public:
    __declspec(dllimport) UObject();
};
extern "C" char D_1037F380;

extern "C" void __cdecl func_10371BF0(void* p) {
    if (p) {
        new (p) UObject();
        *(void**)p = &D_1037F380;
    }
}
