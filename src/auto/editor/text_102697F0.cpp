#include "common.h"
#include "transfer_property.h"

class UVertMesh : public UObject {
public:
    __declspec(dllimport) virtual ~UVertMesh();
};
void* __fastcall func_102697F0(UVertMesh* self, void* edx, unsigned int flags) {
    self->UVertMesh::~UVertMesh();
    if (flags & 1) {
        UObject::operator delete(self, 0x21c);
    }
    return self;
}
