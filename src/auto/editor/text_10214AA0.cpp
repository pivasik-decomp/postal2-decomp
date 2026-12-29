#include "common.h"
#include "transfer_property.h"

class UTexture : public UObject {
public:
    __declspec(dllimport) virtual ~UTexture();
};
void* __fastcall func_10214AA0(UTexture* self, void* edx, unsigned int flags) {
    self->UTexture::~UTexture();
    if (flags & 1) {
        UObject::operator delete(self, 0xc4);
    }
    return self;
}
