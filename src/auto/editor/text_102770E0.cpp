#include "common.h"
#include "transfer_property.h"

class UState : public UObject {
public:
    __declspec(dllimport) virtual ~UState();
};
void* __fastcall func_102770E0(UState* self, void* edx, unsigned int flags) {
    self->UState::~UState();
    if (flags & 1) {
        UObject::operator delete(self, 0x488);
    }
    return self;
}
