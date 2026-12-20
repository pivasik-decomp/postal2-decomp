/* 1 function from 0x1020CB60 to 0x1020CBBB, found by Ghidra. */
#include "common.h"
extern int D_1030A120;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class func_1020CB60 : public UObject {
public:
    ~func_1020CB60(void);
};

func_1020CB60::~func_1020CB60(void) {
    ConditionalDestroy();
}
