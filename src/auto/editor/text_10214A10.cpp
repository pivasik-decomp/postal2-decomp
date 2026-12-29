#include "common.h"
#include "transfer_property.h"

class UFont : public UObject {
public:
    __declspec(dllimport) virtual ~UFont();
};
void* __fastcall func_10214A10(UFont* self, void* edx, unsigned int flags) {
    self->UFont::~UFont();
    if (flags & 1) {
        UObject::operator delete(self, 0x5c);
    }
    return self;
}
