#include "common.h"
struct S_1029BD20 {
    int f1_1029BD20(const S_1029BD20& a);
    void f2_1029BD20(int a);
};
extern "C" S_1029BD20* __fastcall func_1029BD20(S_1029BD20* self, int, const S_1029BD20* a) {
    if (self != a)
        self->f2_1029BD20(self->f1_1029BD20(*a));
    return self;
}
