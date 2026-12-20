/* 1 function from 0x1020AD50 to 0x1020ADAA, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AD50 : public UExporter {
public:
    func_1020AD50(const func_1020AD50 &Other);
};

func_1020AD50::func_1020AD50(const func_1020AD50 &Other) : UExporter(Other) {
}
