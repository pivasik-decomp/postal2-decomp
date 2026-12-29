#include "common.h"
#include "transfer_property.h"

class UPrimitive : public UObject {
public:
    __declspec(dllimport) virtual ~UPrimitive();
};
void* __fastcall func_102484B0(UPrimitive* self, void* edx, unsigned int flags) {
    self->UPrimitive::~UPrimitive();
    if (flags & 1) {
        UObject::operator delete(self, 0x54);
    }
    return self;
}
