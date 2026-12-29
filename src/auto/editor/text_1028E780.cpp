#include "common.h"
#include "transfer_property.h"

class UVertexBuffer : public UObject {
public:
    __declspec(dllimport) virtual ~UVertexBuffer();
};
void* __fastcall func_1028E780(UVertexBuffer* self, void* edx, unsigned int flags) {
    self->UVertexBuffer::~UVertexBuffer();
    if (flags & 1) {
        UObject::operator delete(self, 0x44);
    }
    return self;
}
