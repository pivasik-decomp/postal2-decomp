#include "common.h"
#include "transfer_property.h"

class UStaticMesh : public UObject {
public:
    __declspec(dllimport) virtual ~UStaticMesh();
};
void* __fastcall func_1028E740(UStaticMesh* self, void* edx, unsigned int flags) {
    self->UStaticMesh::~UStaticMesh();
    if (flags & 1) {
        UObject::operator delete(self, 0x174);
    }
    return self;
}
