/* 1 function from 0x1020C560 to 0x1020C5BB, found by Ghidra. */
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

class func_1020C560 : public UFactory {
public:
    ~func_1020C560(void);
};

func_1020C560::~func_1020C560(void) {
    ConditionalDestroy();
}
