#include "common.h"
struct S_1024E170 {
    int f1_1024E170(const S_1024E170& a);
    void f2_1024E170(int a);
};
extern "C" S_1024E170* __fastcall func_1024E170(S_1024E170* self, int, const S_1024E170* a) {
    if (self != a)
        self->f2_1024E170(self->f1_1024E170(*a));
    return self;
}
