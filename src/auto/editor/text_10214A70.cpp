#include "common.h"
#include "transfer_property.h"

void* __fastcall func_10214A70(UStrProperty* self, void* edx, unsigned int flags) {
    self->UStrProperty::~UStrProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
