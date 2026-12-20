/* 1 function from 0x1020BC20 to 0x1020BC7B, found by Ghidra. */
#include "common.h"
extern int D_1030A120;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_1020BC20 : public UFactory {
public:
    ~func_1020BC20(void);
};

func_1020BC20::~func_1020BC20(void) {
    ConditionalDestroy();
}
