#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) AEmitter {
public:
    AEmitter(const AEmitter&);
    virtual ~AEmitter();
    char pad[0x2DC];
};
class Sub : public AEmitter {
public:
    Sub(const Sub&);
};
Sub::Sub(const Sub& o) : AEmitter(o) {}
#pragma pack(pop)
