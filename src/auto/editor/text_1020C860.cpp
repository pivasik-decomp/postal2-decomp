/* 1 function from 0x1020C860 to 0x1020C8BB, found by Ghidra. */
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

class func_1020C860 : public UExporter {
public:
    ~func_1020C860(void);
};

func_1020C860::~func_1020C860(void) {
    ConditionalDestroy();
}
