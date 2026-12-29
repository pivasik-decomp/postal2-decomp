#include "common.h"
class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_1018A750;
void* __fastcall func_10172B60(UCommandlet* self) {
    self->UCommandlet::UCommandlet();
    *(void**)self = &D_1018A750;
    return self;
}
