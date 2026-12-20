/* 1 function from 0x10209E70 to 0x10209ECA, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209E70 : public UExporter {
public:
    func_10209E70(const func_10209E70 &Other);
};

func_10209E70::func_10209E70(const func_10209E70 &Other) : UExporter(Other) {
}
