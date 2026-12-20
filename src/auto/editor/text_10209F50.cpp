/* 1 function from 0x10209F50 to 0x10209FAA, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(const UExporter &Other);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209F50 : public UExporter {
public:
    func_10209F50(const func_10209F50 &Other);
};

func_10209F50::func_10209F50(const func_10209F50 &Other) : UExporter(Other) {
}
