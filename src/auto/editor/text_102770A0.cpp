#include "common.h"
#include "transfer_property.h"

class UFunction : public UObject {
public:
    __declspec(dllimport) virtual ~UFunction();
};
void* __fastcall func_102770A0(UFunction* self, void* edx, unsigned int flags) {
    self->UFunction::~UFunction();
    if (flags & 1) {
        UObject::operator delete(self, 0x84);
    }
    return self;
}
