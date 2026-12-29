#include "common.h"
#include "transfer_property.h"

struct C { void D_10201A14(); };
void* __fastcall func_10210C30(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10201A14();
    if (flags & 1) {
        UObject::operator delete(self, 0x60);
    }
    return self;
}
