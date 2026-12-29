#include "common.h"
struct Map_10220BB0 {
    void* Data;
    int Num;
    int Max;
    void* Hash;
    int HashCount;
    void Rehash();
};
struct S_10220BB0 {
    Map_10220BB0* Map;
    int f04;
    int f08;
    int Dirty;
};
extern "C" void __fastcall func_10220BB0(S_10220BB0* self) {
    if (self->Dirty) {
        Map_10220BB0* m = self->Map;
        int minH = 2 * m->Num + 8;
        int h = m->HashCount;
        if (h > minH) {
            do {
                h /= 2;
            } while (h > minH);
            m->HashCount = h;
        }
        m->Rehash();
    }
}
