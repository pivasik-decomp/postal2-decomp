#include "common.h"
class UObject {
public:
    __declspec(dllimport) UObject();
};
extern "C" char D_1037F380;
inline void* operator new(unsigned int, void* p) { return p; }

extern "C" void* __fastcall func_10371390(void* self, void*) {
    __assume(self != 0);
    new (self) UObject();
    *(void**)self = &D_1037F380;
    return self;
}
