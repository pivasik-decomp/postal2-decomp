/* 1 function from 0x10023750 to 0x100237AB, found by Ghidra. */
#include "common.h"
extern int D_10040054;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class UParticleEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~UParticleEmitter(void);
};

class func_10023750 : public UParticleEmitter {
public:
    ~func_10023750(void);
};

func_10023750::~func_10023750(void) {
    ConditionalDestroy();
}
