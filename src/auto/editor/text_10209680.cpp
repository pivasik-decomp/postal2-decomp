/* 1 function from 0x10209680 to 0x102096D5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209680 : public UExporter {
public:
    func_10209680(void);
};

func_10209680::func_10209680(void) { }
