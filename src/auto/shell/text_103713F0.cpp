#include "common.h"
class UMatSubAction {
public:
    __declspec(dllimport) UMatSubAction();
};
extern "C" char D_1037F308;
inline void* operator new(unsigned int, void* p) { return p; }

extern "C" void* __fastcall func_103713F0(void* self, void*) {
    __assume(self != 0);
    new (self) UMatSubAction();
    *(void**)self = &D_1037F308;
    return self;
}
