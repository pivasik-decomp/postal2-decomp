/* 1 function from 0x11111840 to 0x11111865, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

void* __fastcall func_11111840(UFloatProperty* self, void* edx, unsigned int flags) {
    self->UFloatProperty::~UFloatProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
