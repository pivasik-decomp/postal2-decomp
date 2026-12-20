/* 1 function from 0x1020A030 to 0x1020A08A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A030 : public UExporter {
public:
    func_1020A030(const func_1020A030 &Other);
};

func_1020A030::func_1020A030(const func_1020A030 &Other) : UExporter(Other) {
}
