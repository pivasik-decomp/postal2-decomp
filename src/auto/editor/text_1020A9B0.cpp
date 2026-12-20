/* 1 function from 0x1020A9B0 to 0x1020AA0A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A9B0 : public UExporter {
public:
    func_1020A9B0(const func_1020A9B0 &Other);
};

func_1020A9B0::func_1020A9B0(const func_1020A9B0 &Other) : UExporter(Other) {
}
