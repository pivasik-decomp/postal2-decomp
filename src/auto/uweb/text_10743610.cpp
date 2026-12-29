#include "common.h"
class UObject {
public:
    __declspec(dllimport) UObject& operator=(const UObject&);
};
struct FStringNoInit { int d[3]; __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
struct FStringNoInit2 { int d[3]; __declspec(dllimport) FStringNoInit2& operator=(const FStringNoInit2&); };
struct FStringNoInit3 { int d[3]; __declspec(dllimport) FStringNoInit3& operator=(const FStringNoInit3&); };
struct FStringNoInit4 { int d[3]; __declspec(dllimport) FStringNoInit4& operator=(const FStringNoInit4&); };
struct Map_10743610 {
    int d[4];
    int hash_count;
    void Assign(const Map_10743610&);
    void Rehash();
    __forceinline Map_10743610& operator=(const Map_10743610& other) {
        Assign(other);
        hash_count = other.hash_count;
        Rehash();
        return *this;
    }
};
struct Obj_10743610 : public UObject {
    char pad_00[0x28];
    FStringNoInit f28;
    FStringNoInit2 f34;
    FStringNoInit3 f40;
    int f4c;
    FStringNoInit4 f50;
    unsigned char f5c;
    char pad_5d[3];
    Map_10743610 m60;
};
extern "C" Obj_10743610* __fastcall func_10743610(Obj_10743610* self, void*, const Obj_10743610* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    self->f34 = other->f34;
    self->f40 = other->f40;
    self->f4c = other->f4c;
    self->f50 = other->f50;
    self->f5c = other->f5c;
    self->m60 = other->m60;
    return self;
}
