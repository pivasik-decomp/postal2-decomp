/* 1 function from 0x1020A8D0 to 0x1020A925, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A8D0 : public UExporter {
public:
    func_1020A8D0(void);
};

func_1020A8D0::func_1020A8D0(void) { }
