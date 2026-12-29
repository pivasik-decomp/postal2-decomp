#include "common.h"
#include "transfer_property.h"

void* __fastcall func_10276F30(UByteProperty* self, void* edx, unsigned int flags) {
    self->UByteProperty::~UByteProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
