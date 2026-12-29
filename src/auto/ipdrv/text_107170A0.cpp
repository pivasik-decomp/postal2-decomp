#include "common.h"
#include "transfer_property.h"

struct C { void D_107015D2(); };
void* __fastcall func_107170A0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_107015D2();
    if (flags & 1) {
        UObject::operator delete(self, 0x218);
    }
    return self;
}
