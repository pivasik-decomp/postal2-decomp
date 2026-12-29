/* 1 function from 0x107046B0 to 0x107046D5, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

void* __fastcall func_107046B0(UBoolProperty* self, void* edx, unsigned int flags) {
    self->UBoolProperty::~UBoolProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
