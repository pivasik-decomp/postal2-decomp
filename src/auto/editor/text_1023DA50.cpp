#include "common.h"
#include "transfer_property.h"

class UPalette : public UObject {
public:
    __declspec(dllimport) virtual ~UPalette();
};
void* __fastcall func_1023DA50(UPalette* self, void* edx, unsigned int flags) {
    self->UPalette::~UPalette();
    if (flags & 1) {
        UObject::operator delete(self, 0x34);
    }
    return self;
}
