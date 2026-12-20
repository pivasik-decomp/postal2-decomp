/* 1 function from 0x1020A520 to 0x1020A57A, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A520 : public UExporter {
public:
    func_1020A520(const func_1020A520 &Other);
};

func_1020A520::func_1020A520(const func_1020A520 &Other) : UExporter(Other) {
}
