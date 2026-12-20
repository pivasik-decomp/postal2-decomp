/* 1 function from 0x10220C60 to 0x10220CBB, found by Ghidra. */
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

class func_10220C60 : public UCommandlet {
public:
    ~func_10220C60(void);
};

func_10220C60::~func_10220C60(void) {
    ConditionalDestroy();
}
