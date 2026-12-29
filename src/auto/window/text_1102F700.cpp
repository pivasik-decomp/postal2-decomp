#include "common.h"

struct SubA_base {
    char pad[0x3c];
    void Copy(const SubA_base&);
};
struct SubA_ext : public SubA_base {
    int f3c;
    __forceinline SubA_ext& operator=(const SubA_ext& other) {
        Copy(other);
        f3c = other.f3c;
        return *this;
    }
};
struct SubB {
    char pad[0x94];
    int f94;
    int f98;
    void Copy(const SubB&);
    __forceinline SubB& operator=(const SubB& other) {
        Copy(other);
        f94 = other.f94;
        f98 = other.f98;
        return *this;
    }
};
struct SubC {
    char pad[0xc];
    void Copy(const SubC&);
};
struct Obj_1102F700 {
    SubA_base a0;  // 0x00
    SubB b0;       // 0x3c
    SubB b1;       // 0xd8
    SubB b2;       // 0x174
    SubB b3;       // 0x210
    SubA_ext a1;   // 0x2ac (0x40 bytes -> ends 0x2ec)
    SubC c0;       // 0x2ec (0x0c bytes -> ends 0x2f8)
    int f2f8;      // 0x2f8
};

extern "C" Obj_1102F700* __fastcall func_1102F700(Obj_1102F700* self, void*, const Obj_1102F700* other) {
    self->a0.Copy(other->a0);
    self->b0 = other->b0;
    self->b1 = other->b1;
    self->b2 = other->b2;
    self->b3 = other->b3;
    self->a1 = other->a1;
    self->c0.Copy(other->c0);
    self->f2f8 = other->f2f8;
    return self;
}
