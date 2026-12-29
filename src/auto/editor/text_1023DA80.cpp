#include "common.h"
#include "transfer_property.h"

class USound : public UObject {
public:
    __declspec(dllimport) virtual ~USound();
};
void* __fastcall func_1023DA80(USound* self, void* edx, unsigned int flags) {
    self->USound::~USound();
    if (flags & 1) {
        UObject::operator delete(self, 0x64);
    }
    return self;
}
