/* 1 function from 0x1020AB00 to 0x1020AB5A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AB00 : public UExporter {
public:
    func_1020AB00(const func_1020AB00 &Other);
};

func_1020AB00::func_1020AB00(const func_1020AB00 &Other) : UExporter(Other) {
}
