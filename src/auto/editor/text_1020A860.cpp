/* 1 function from 0x1020A860 to 0x1020A8BA, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A860 : public UExporter {
public:
    func_1020A860(const func_1020A860 &Other);
};

func_1020A860::func_1020A860(const func_1020A860 &Other) : UExporter(Other) {
}
