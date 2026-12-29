#include "common.h"
#include "transfer_property.h"

class UStruct : public UObject {
public:
    __declspec(dllimport) virtual ~UStruct();
};
void* __fastcall func_10277120(UStruct* self, void* edx, unsigned int flags) {
    self->UStruct::~UStruct();
    if (flags & 1) {
        UObject::operator delete(self, 0x70);
    }
    return self;
}
