#include "common.h"
#include "transfer_property.h"

class UEnum : public UObject {
public:
    __declspec(dllimport) virtual ~UEnum();
};
void* __fastcall func_10277070(UEnum* self, void* edx, unsigned int flags) {
    self->UEnum::~UEnum();
    if (flags & 1) {
        UObject::operator delete(self, 0x40);
    }
    return self;
}
