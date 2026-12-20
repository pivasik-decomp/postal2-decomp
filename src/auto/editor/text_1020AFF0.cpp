/* 1 function from 0x1020AFF0 to 0x1020B04A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AFF0 : public UExporter {
public:
    func_1020AFF0(const func_1020AFF0 &Other);
};

func_1020AFF0::func_1020AFF0(const func_1020AFF0 &Other) : UExporter(Other) {
}
