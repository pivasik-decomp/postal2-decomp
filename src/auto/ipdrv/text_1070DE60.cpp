#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_10723568;

void* __fastcall func_1070DE60(UCommandlet* self) {
    self->UCommandlet::UCommandlet();
    *(void**)self = &D_10723568;
    return self;
}
