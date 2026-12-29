#include "common.h"
#include "transfer_property.h"

class ULevel : public UObject {
public:
    __declspec(dllimport) virtual ~ULevel();
};
void* __fastcall func_1023D9B0(ULevel* self, void* edx, unsigned int flags) {
    self->ULevel::~ULevel();
    if (flags & 1) {
        UObject::operator delete(self, 0x10134);
    }
    return self;
}
