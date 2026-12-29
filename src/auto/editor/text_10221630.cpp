#include "common.h"
#include "transfer_property.h"

struct C { void D_102033B4(); };
void* __fastcall func_10221630(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_102033B4();
    if (flags & 1) {
        UObject::operator delete(self, 0x248);
    }
    return self;
}
