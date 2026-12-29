#include "common.h"
#include "transfer_property.h"

class UMeshAnimation : public UObject {
public:
    __declspec(dllimport) virtual ~UMeshAnimation();
};
void* __fastcall func_10269780(UMeshAnimation* self, void* edx, unsigned int flags) {
    self->UMeshAnimation::~UMeshAnimation();
    if (flags & 1) {
        UObject::operator delete(self, 0x54);
    }
    return self;
}
