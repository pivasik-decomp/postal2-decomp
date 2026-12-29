#include "common.h"

#pragma optimize("", off)
extern "C" int D_10923828;
class FFeedbackContext {
public:
    void* vptr;
    __declspec(dllimport) FFeedbackContext();
};
struct Sub : FFeedbackContext {
    int a, b, c, d, e;
};
extern "C" void* __fastcall func_10903D80(Sub* self) {
    self->FFeedbackContext::FFeedbackContext();
    self->vptr = &D_10923828;
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    self->e = 0;
    return self;
}
#pragma optimize("", on)
