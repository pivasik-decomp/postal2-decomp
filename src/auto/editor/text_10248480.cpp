#include "common.h"
#include "transfer_property.h"

class UArrayProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UArrayProperty();
};
void* __fastcall func_10248480(UArrayProperty* self, void* edx, unsigned int flags) {
    self->UArrayProperty::~UArrayProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
