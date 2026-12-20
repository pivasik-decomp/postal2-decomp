/* 1 function from 0x1020A0A0 to 0x1020A0F5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A0A0 : public UExporter {
public:
    func_1020A0A0(void);
};

func_1020A0A0::func_1020A0A0(void) { }
