/* 1 function from 0x10218D20 to 0x10218D7B, found by Ghidra. */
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

class func_10218D20 : public UCommandlet {
public:
    ~func_10218D20(void);
};

func_10218D20::~func_10218D20(void) {
    ConditionalDestroy();
}
