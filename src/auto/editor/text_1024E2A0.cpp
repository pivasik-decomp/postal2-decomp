#include "common.h"
#include "transfer_property.h"

class ULevelSummary : public UObject {
public:
    __declspec(dllimport) virtual ~ULevelSummary();
};
void* __fastcall func_1024E2A0(ULevelSummary* self, void* edx, unsigned int flags) {
    self->ULevelSummary::~ULevelSummary();
    if (flags & 1) {
        UObject::operator delete(self, 0x78);
    }
    return self;
}
