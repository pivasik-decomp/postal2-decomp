/* 1 function from 0x1020BAA0 to 0x1020BAFB, found by Ghidra. */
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

class func_1020BAA0 : public UExporter {
public:
    ~func_1020BAA0(void);
};

func_1020BAA0::~func_1020BAA0(void) {
    ConditionalDestroy();
}
