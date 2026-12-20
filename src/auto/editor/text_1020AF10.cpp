/* 1 function from 0x1020AF10 to 0x1020AF6A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AF10 : public UExporter {
public:
    func_1020AF10(const func_1020AF10 &Other);
};

func_1020AF10::func_1020AF10(const func_1020AF10 &Other) : UExporter(Other) {
}
