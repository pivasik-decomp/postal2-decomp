#include "common.h"
#include "transfer_property.h"

struct C { void D_10202072(); };
void* __fastcall func_10210EA0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10202072();
    if (flags & 1) {
        UObject::operator delete(self, 0x210);
    }
    return self;
}
