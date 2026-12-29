#include "common.h"
#include "transfer_property.h"

class UPolys : public UObject {
public:
    __declspec(dllimport) virtual ~UPolys();
};
void* __fastcall func_10230860(UPolys* self, void* edx, unsigned int flags) {
    self->UPolys::~UPolys();
    if (flags & 1) {
        UObject::operator delete(self, 0x38);
    }
    return self;
}
