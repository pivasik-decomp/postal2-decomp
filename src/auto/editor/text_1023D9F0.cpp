#include "common.h"
#include "transfer_property.h"

void* __fastcall func_1023D9F0(UNameProperty* self, void* edx, unsigned int flags) {
    self->UNameProperty::~UNameProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
