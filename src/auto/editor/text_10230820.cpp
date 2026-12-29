#include "common.h"
#include "transfer_property.h"

class UModel : public UObject {
public:
    __declspec(dllimport) virtual ~UModel();
};
void* __fastcall func_10230820(UModel* self, void* edx, unsigned int flags) {
    self->UModel::~UModel();
    if (flags & 1) {
        UObject::operator delete(self, 0x491c);
    }
    return self;
}
