/* 1 function from 0x1020BBA0 to 0x1020BBFB, found by Ghidra. */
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

class func_1020BBA0 : public UFactory {
public:
    ~func_1020BBA0(void);
};

func_1020BBA0::~func_1020BBA0(void) {
    ConditionalDestroy();
}
