#include "common.h"
#include "transfer_property.h"

struct C { void D_107013ED(); };
void* __fastcall func_107126F0(void* self, void* edx, unsigned int flags) {
    ((C*)self)->D_107013ED();
    if (flags & 1) {
        UObject::operator delete(self, 0x5bc);
    }
    return self;
}
