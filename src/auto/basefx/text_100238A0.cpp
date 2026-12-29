/* 2 functions from 0x100238A0 to 0x10023985, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"

class UIndexBuffer : public UObject {
public:
    __declspec(dllimport) virtual ~UIndexBuffer();
};
void* __fastcall func_10023960(UIndexBuffer* self, void* edx, unsigned int flags) {
    self->UIndexBuffer::~UIndexBuffer();
    if (flags & 1) {
        UObject::operator delete(self, 0x38);
    }
    return self;
}
