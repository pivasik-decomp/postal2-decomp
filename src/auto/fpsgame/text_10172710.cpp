#include "common.h"

#pragma pack(push, 4)
class Mem {
public:
    Mem(const Mem&);
    ~Mem();
    char pad[0xC];
};
class __declspec(dllimport) AAIScript {
public:
    AAIScript(const AAIScript&);
    virtual ~AAIScript();
    char pad[0x270];
};
class Sub : public AAIScript {
public:
    Mem m274;
    int f280;
    unsigned int b284 : 1;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o) : AAIScript(o), m274(o.m274), f280(o.f280), b284(o.b284) {}
#pragma pack(pop)
