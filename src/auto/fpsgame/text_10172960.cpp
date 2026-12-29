#include "common.h"

#pragma pack(push, 4)
class Mem {
public:
    Mem(const Mem&);
    ~Mem();
    char pad[0xC];
};
class __declspec(dllimport) AInfo {
public:
    AInfo(const AInfo&);
    virtual ~AInfo();
    char pad[0x264];
};
class Sub : public AInfo {
public:
    Mem m268;
    int f274;
    unsigned int b278 : 1;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o) : AInfo(o), m268(o.m268), f274(o.f274), b278(o.b278) {}
#pragma pack(pop)
