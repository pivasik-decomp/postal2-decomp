/* 1 function from 0x1029BC00 to 0x1029BC5B, found by Ghidra. */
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

class func_1029BC00 : public UCommandlet {
public:
    ~func_1029BC00(void);
};

func_1029BC00::~func_1029BC00(void) {
    ConditionalDestroy();
}
