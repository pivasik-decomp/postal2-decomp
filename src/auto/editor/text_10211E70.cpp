#include "common.h"
#include "transfer_property.h"

struct C { void D_10201CC1(); };
void* __fastcall func_10211E70(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10201CC1();
    if (flags & 1) {
        UObject::operator delete(self, 0xec);
    }
    return self;
}
