/* 1 function from 0x1020B940 to 0x1020B99B, found by Ghidra. */
#include "common.h"
extern int D_1030A120;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class func_1020B940 : public UObject {
public:
    ~func_1020B940(void);
};

func_1020B940::~func_1020B940(void) {
    ConditionalDestroy();
}
