#include "common.h"
#include "transfer_property.h"

void* __fastcall func_102149E0(UFloatProperty* self, void* edx, unsigned int flags) {
    self->UFloatProperty::~UFloatProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
