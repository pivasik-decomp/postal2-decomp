#include "common.h"
#include "transfer_property.h"

class UClass : public UObject {
public:
    __declspec(dllimport) virtual ~UClass();
};
void* __fastcall func_1023D940(UClass* self, void* edx, unsigned int flags) {
    self->UClass::~UClass();
    if (flags & 1) {
        UObject::operator delete(self, 0x504);
    }
    return self;
}
