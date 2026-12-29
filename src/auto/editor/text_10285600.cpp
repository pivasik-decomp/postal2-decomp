#include "common.h"

class FArchive {
public:
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    __declspec(dllimport) FArchive& ByteOrderSerialize(void*, int);
};
class FArchive2 {
public:
    virtual ~FArchive2();
    virtual void Serialize(void* V, int Length);
    __declspec(dllimport) FArchive2& ByteOrderSerialize(void*, int);
};
class FArchive3 {
public:
    virtual ~FArchive3();
    virtual void Serialize(void* V, int Length);
    __declspec(dllimport) FArchive3& ByteOrderSerialize(void*, int);
};

struct Obj_10285600 {
    char pad_00[0x1c];
    FArchive ar;
    char pad_20[0x48];
    int f68;
    int f6c;
    char pad_70[0x8fbc];
    int f902c;
    int f9030;
};

extern "C" void __fastcall func_10285600(Obj_10285600* self, int, const unsigned short* s) {
    if (self->f9030 > 0) {
        self->f9030--;
        return;
    }
    if (!self->f902c)
        return;
    
    FArchive& Ar = self->ar;
    int ver = 0x64;
    unsigned char tag = 0x42;
    Ar.Serialize(&tag, 1);
    Ar.ByteOrderSerialize(&ver, 4);
    ((FArchive2*)&Ar)->ByteOrderSerialize(&self->f6c, 4);
    ((FArchive3*)&Ar)->ByteOrderSerialize(&self->f68, 4);
    unsigned char c;
    while (*s) {
        unsigned short ch = *s;
        c = (ch < 0x100) ? (unsigned char)ch : 0x7f;
        Ar.Serialize(&c, 1);
        ++s;
    }
    c = 0;
    Ar.Serialize(&c, 1);
}
