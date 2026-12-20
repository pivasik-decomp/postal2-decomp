/* 1 function from 0x102096F0 to 0x1020974A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_102096F0 : public UExporter {
public:
    func_102096F0(const func_102096F0 &Other);
};

func_102096F0::func_102096F0(const func_102096F0 &Other) : UExporter(Other) {
}
