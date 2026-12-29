#include "transfer_property.h"
#include "common.h"

struct C { void D_10741190(); };
void* __fastcall func_10743930(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10741190();
    if (flags & 1) {
        UObject::operator delete(self, 0x74);
    }
    return self;
}
