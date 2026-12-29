#include "transfer_property.h"
#include "common.h"

struct C { void D_10741050(); };
void* __fastcall func_10743960(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_10741050();
    if (flags & 1) {
        UObject::operator delete(self, 0x5c);
    }
    return self;
}
