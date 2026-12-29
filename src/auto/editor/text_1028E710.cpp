#include "common.h"
#include "transfer_property.h"

class UIndexBuffer : public UObject {
public:
    __declspec(dllimport) virtual ~UIndexBuffer();
};
void* __fastcall func_1028E710(UIndexBuffer* self, void* edx, unsigned int flags) {
    self->UIndexBuffer::~UIndexBuffer();
    if (flags & 1) {
        UObject::operator delete(self, 0x38);
    }
    return self;
}
