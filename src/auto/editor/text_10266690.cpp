#include "common.h"
#include "transfer_property.h"

struct C { void D_1020166D(); };
void* __fastcall func_10266690(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_1020166D();
    if (flags & 1) {
        UObject::operator delete(self, 0x50);
    }
    return self;
}
