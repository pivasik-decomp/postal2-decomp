#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) AEmitter {
public:
    AEmitter();
    virtual ~AEmitter();
    char pad[0x2DC];
};
class Base : public AEmitter {
public:
    Base() : AEmitter() {}
};
class Sub : public Base {
public:
    Sub();
};
Sub::Sub() : Base() {}
#pragma pack(pop)
