/* 1 function from 0x1020A3D0 to 0x1020A42A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A3D0 : public UExporter {
public:
    func_1020A3D0(const func_1020A3D0 &Other);
};

func_1020A3D0::func_1020A3D0(const func_1020A3D0 &Other) : UExporter(Other) {
}
