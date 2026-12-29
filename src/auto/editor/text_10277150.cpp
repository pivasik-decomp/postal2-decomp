#include "common.h"
#include "transfer_property.h"

class UStructProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UStructProperty();
};
void* __fastcall func_10277150(UStructProperty* self, void* edx, unsigned int flags) {
    self->UStructProperty::~UStructProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
