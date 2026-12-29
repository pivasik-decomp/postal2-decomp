#include "common.h"
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
extern __declspec(dllimport) FOutputDevice* GLog;
extern "C" const wchar_t str_102D0830[];
struct Face_10270A40 {
    int pad;
    int i0;
    int i1;
    int i2;
};
extern "C" int __fastcall func_10270A40(Face_10270A40* self, int, int v) {
    if (v == self->i0) return 0;
    if (v == self->i1) return 1;
    if (v == self->i2) return 2;
    GLog->Logf(str_102D0830);
    return 0;
}
