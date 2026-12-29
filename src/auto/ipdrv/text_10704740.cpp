/* 1 function from 0x10704740 to 0x10704765, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

void* __fastcall func_10704740(UStrProperty* self, void* edx, unsigned int flags) {
    self->UStrProperty::~UStrProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
