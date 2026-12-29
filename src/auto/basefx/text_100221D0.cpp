#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) AEmitter {
public:
    AEmitter();
    virtual ~AEmitter();
    char pad[0x2DC];
};
class Sub : public AEmitter {
public:
    Sub();
};
Sub::Sub() : AEmitter() {}
#pragma pack(pop)
