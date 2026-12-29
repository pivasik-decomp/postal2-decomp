#include "common.h"
#include "transfer_property.h"

class USkeletalMesh : public UObject {
public:
    __declspec(dllimport) virtual ~USkeletalMesh();
};
void* __fastcall func_102697B0(USkeletalMesh* self, void* edx, unsigned int flags) {
    self->USkeletalMesh::~USkeletalMesh();
    if (flags & 1) {
        UObject::operator delete(self, 0x2cc);
    }
    return self;
}
