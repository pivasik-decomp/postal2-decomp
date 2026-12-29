#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_107234E0;

void* __fastcall func_1070DE40(UCommandlet* self) {
    self->UCommandlet::UCommandlet();
    *(void**)self = &D_107234E0;
    return self;
}
