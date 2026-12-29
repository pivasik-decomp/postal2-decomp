/* 1 function from 0x10704710 to 0x10704735, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

void* __fastcall func_10704710(UIntProperty* self, void* edx, unsigned int flags) {
    self->UIntProperty::~UIntProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
