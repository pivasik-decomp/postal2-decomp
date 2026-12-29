#include "common.h"

class FString { public: int d[3]; __declspec(dllimport) FString& operator=(const FString&); };
class FString2 { public: int d[3]; __declspec(dllimport) FString2& operator=(const FString2&); };

struct SubA_base {
    char pad[0x3c];
    void Copy(const SubA_base&);
};
struct SubA_ext : public SubA_base {
    int f3c;
    int f40;
    int f44;
    int f48;
    __forceinline SubA_ext& operator=(const SubA_ext& other) {
        Copy(other);
        f3c = other.f3c;
        f44 = other.f44;
        f48 = other.f48;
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
struct Obj_1102E9E0 {
    SubA_base a0;  // 0x00
    SubA_ext a1;   // 0x3c
    SubB b0;       // 0x88
    SubB b1;       // 0x124
    SubB b2;       // 0x1c0
    FString s0;    // 0x25c
    FString2 s1;   // 0x268
};

extern "C" Obj_1102E9E0* __fastcall func_1102E9E0(Obj_1102E9E0* self, void*, const Obj_1102E9E0* other) {
    self->a0.Copy(other->a0);
    self->a1 = other->a1;
    self->b0 = other->b0;
    self->b1 = other->b1;
    self->b2 = other->b2;
    self->s0 = other->s0;
    self->s1 = other->s1;
    return self;
}
