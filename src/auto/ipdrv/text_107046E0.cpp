#include "common.h"
#include "transfer_property.h"

struct C { void D_10701285(); };
void* __fastcall func_107046E0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10701285();
    if (flags & 1) {
        UObject::operator delete(self, 0x4f4);
    }
    return self;
}
