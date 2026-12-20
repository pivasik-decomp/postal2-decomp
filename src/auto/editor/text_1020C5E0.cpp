/* 1 function from 0x1020C5E0 to 0x1020C63B, found by Ghidra. */
#include "common.h"
extern int D_1030A120;

class UObject {
public:
    virtual void Dummy(void) {}
    __declspec(dllimport) int __thiscall ConditionalDestroy(void);
};

class UExporter : public UObject {
public:
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020C5E0 : public UExporter {
public:
    ~func_1020C5E0(void);
};

func_1020C5E0::~func_1020C5E0(void) {
    ConditionalDestroy();
}
