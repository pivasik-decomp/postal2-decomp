/* 1 function from 0x102175E0 to 0x1021763B, found by Ghidra. */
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

class func_102175E0 : public UCommandlet {
public:
    ~func_102175E0(void);
};

func_102175E0::~func_102175E0(void) {
    ConditionalDestroy();
}
