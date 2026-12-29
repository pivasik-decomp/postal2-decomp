#include "common.h"
#include "transfer_property.h"

class UObjectProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UObjectProperty();
};
void* __fastcall func_1023DA20(UObjectProperty* self, void* edx, unsigned int flags) {
    self->UObjectProperty::~UObjectProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
