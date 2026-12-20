/* 1 function from 0x1020AC70 to 0x1020ACCA, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AC70 : public UExporter {
public:
    func_1020AC70(const func_1020AC70 &Other);
};

func_1020AC70::func_1020AC70(const func_1020AC70 &Other) : UExporter(Other) {
}
