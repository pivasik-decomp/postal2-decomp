/* 1 function from 0x10022310 to 0x1002236B, found by Ghidra. */
#include "common.h"

extern int D_100354A0;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class AEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~AEmitter(void);
};

class C_10022310 : public AEmitter {
public:
    ~C_10022310(void);
};

C_10022310::~C_10022310(void) {
    *(void **)this = &D_100354A0;
    ConditionalDestroy();
}
