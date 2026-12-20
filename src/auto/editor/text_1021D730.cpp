/* 1 function from 0x1021D730 to 0x1021D78B, found by Ghidra. */
#include "common.h"
extern int D_1030A120;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class UCommandlet : public UObject {
public:
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1021D730 : public UCommandlet {
public:
    ~func_1021D730(void);
};

func_1021D730::~func_1021D730(void) {
    ConditionalDestroy();
}
