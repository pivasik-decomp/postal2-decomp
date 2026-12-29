#include "common.h"
class AInfo {
protected:
    __declspec(dllimport) AInfo();
    friend void* __fastcall func_101729F0(AInfo*);
};
extern char D_1018AA80;
void* __fastcall func_101729F0(AInfo* self) {
    self->AInfo::AInfo();
    *(void**)self = &D_1018AA80;
    return self;
}
