#include "common.h"
#include "transfer_property.h"

class UClassProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UClassProperty();
};
void* __fastcall func_1023D980(UClassProperty* self, void* edx, unsigned int flags) {
    self->UClassProperty::~UClassProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x74);
    }
    return self;
}
