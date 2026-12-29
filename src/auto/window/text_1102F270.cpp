#include "common.h"

class FOutputDevice {
public:
    void* vptr;
    __declspec(dllimport) FOutputDevice& operator=(const FOutputDevice&);
};
struct SubA {
    char pad[0x3c];
    void Copy(const SubA&);
};
struct SubA_ext : public SubA {
    int f3c; // 0x7c
    int f40; // 0x80
    int f44; // 0x84
    int f48; // 0x88
    int f4c; // 0x8c
    __forceinline SubA_ext& operator=(const SubA_ext& other) {
        Copy(other);
        f3c = other.f3c;
        f44 = other.f44;
        f48 = other.f48;
        f4c = other.f4c;
        return *this;
    }
};
struct Obj_1102F270 {
    SubA a0;           // 0x00..0x3c
    FOutputDevice out; // 0x3c..0x40
    SubA_ext a1;       // 0x40..0x90
    int f90;           // 0x90
    int f94;           // 0x94
    int f98;           // 0x98
    unsigned short buf[0x100]; // 0x9c..0x29c
    int f29c;          // 0x29c
};
extern "C" Obj_1102F270* __fastcall func_1102F270(Obj_1102F270* self, void*, const Obj_1102F270* other) {
    self->a0.Copy(other->a0);
    self->out = *(other ? &other->out : 0);
    self->a1 = other->a1;
    self->f90 = other->f90;
    self->f94 = other->f94;
    self->f98 = other->f98;
    for (int i = 0; i < 0x100; ++i)
        self->buf[i] = other->buf[i];
    self->f29c = other->f29c;
    return self;
}
