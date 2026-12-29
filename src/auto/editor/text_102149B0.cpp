#include "common.h"
#include "transfer_property.h"

void* __fastcall func_102149B0(UBoolProperty* self, void* edx, unsigned int flags) {
    self->UBoolProperty::~UBoolProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
