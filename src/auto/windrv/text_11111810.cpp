/* 1 function from 0x11111810 to 0x11111835, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

void* __fastcall func_11111810(UBoolProperty* self, void* edx, unsigned int flags) {
    self->UBoolProperty::~UBoolProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
