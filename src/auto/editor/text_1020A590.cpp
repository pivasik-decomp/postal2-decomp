/* 1 function from 0x1020A590 to 0x1020A5E5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A590 : public UExporter {
public:
    func_1020A590(void);
};

func_1020A590::func_1020A590(void) { }
