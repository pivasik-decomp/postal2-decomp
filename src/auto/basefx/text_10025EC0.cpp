/* 1 function from 0x10025EC0 to 0x10025F1B, found by Ghidra. */
#include "common.h"
extern int D_10040054;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class USpriteEmitter : public UObject {
public:
    __declspec(dllimport) virtual ~USpriteEmitter(void);
};

class func_10025EC0 : public USpriteEmitter {
public:
    ~func_10025EC0(void);
};

func_10025EC0::~func_10025EC0(void) {
    ConditionalDestroy();
}
