#include "common.h"
class UObject {
public:
    __declspec(dllimport) UObject& operator=(const UObject&);
};
struct FStringNoInit {
    int d[3];
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);
};
struct FStringNoInit2 {
    int d[3];
    __declspec(dllimport) FStringNoInit2& operator=(const FStringNoInit2&);
};
struct Map_107436B0 {
    int d[4];
    int hash_count;
    void Assign(const Map_107436B0&);
    void Rehash();
    __forceinline Map_107436B0& operator=(const Map_107436B0& other) {
        Assign(other);
        hash_count = other.hash_count;
        Rehash();
        return *this;
    }
};
struct Obj_107436B0 : public UObject {
    char pad_00[0x28];
    Map_107436B0 m28;
    FStringNoInit f3c;
    FStringNoInit2 f48;
    int f54;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
};
extern "C" Obj_107436B0* __fastcall func_107436B0(Obj_107436B0* self, void*, const Obj_107436B0* other) {
    self->UObject::operator=(*other);
    self->m28 = other->m28;
    self->f3c = other->f3c;
    self->f48 = other->f48;
    self->f54 = other->f54;
    self->b0 = other->b0;
    self->b1 = other->b1;
    return self;
}
