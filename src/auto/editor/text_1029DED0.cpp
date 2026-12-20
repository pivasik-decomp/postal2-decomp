/* 1 function from 0x1029DED0 to 0x1029DF2B, found by Ghidra. */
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

class func_1029DED0 : public UCommandlet {
public:
    ~func_1029DED0(void);
};

func_1029DED0::~func_1029DED0(void) {
    ConditionalDestroy();
}
