#include "common.h"
#include "transfer_property.h"

class UConst : public UObject {
public:
    __declspec(dllimport) virtual ~UConst();
};
void* __fastcall func_10276F60(UConst* self, void* edx, unsigned int flags) {
    self->UConst::~UConst();
    if (flags & 1) {
        UObject::operator delete(self, 0x40);
    }
    return self;
}
