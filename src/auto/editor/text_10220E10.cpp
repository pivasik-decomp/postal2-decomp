/* 1 function from 0x10220E10 to 0x10220E6B, found by Ghidra. */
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

class func_10220E10 : public UCommandlet {
public:
    ~func_10220E10(void);
};

func_10220E10::~func_10220E10(void) {
    ConditionalDestroy();
}
