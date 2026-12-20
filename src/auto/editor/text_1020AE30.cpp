/* 1 function from 0x1020AE30 to 0x1020AE8A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AE30 : public UExporter {
public:
    func_1020AE30(const func_1020AE30 &Other);
};

func_1020AE30::func_1020AE30(const func_1020AE30 &Other) : UExporter(Other) {
}
