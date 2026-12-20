/* 1 function from 0x1020A600 to 0x1020A65A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A600 : public UExporter {
public:
    func_1020A600(const func_1020A600 &Other);
};

func_1020A600::func_1020A600(const func_1020A600 &Other) : UExporter(Other) {
}
