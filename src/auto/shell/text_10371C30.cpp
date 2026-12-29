inline void* operator new(unsigned int, void* p) { return p; }
#include "common.h"

class UMatSubAction {
public:
    __declspec(dllimport) UMatSubAction();
};
extern "C" char D_1037F290;

extern "C" void __cdecl func_10371C30(void* p) {
    if (p) {
        new (p) UMatSubAction();
        *(void**)p = &D_1037F290;
    }
}
