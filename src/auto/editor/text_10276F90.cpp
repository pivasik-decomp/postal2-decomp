#include "common.h"
#include "transfer_property.h"

class UDelegateProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UDelegateProperty();
};
void* __fastcall func_10276F90(UDelegateProperty* self, void* edx, unsigned int flags) {
    self->UDelegateProperty::~UDelegateProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
