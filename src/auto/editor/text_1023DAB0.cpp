#include "common.h"
#include "transfer_property.h"

class UTextBuffer : public UObject {
public:
    __declspec(dllimport) virtual ~UTextBuffer();
};
void* __fastcall func_1023DAB0(UTextBuffer* self, void* edx, unsigned int flags) {
    self->UTextBuffer::~UTextBuffer();
    if (flags & 1) {
        UObject::operator delete(self, 0x40);
    }
    return self;
}
