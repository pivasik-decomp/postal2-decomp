/* 1 function from 0x1020A670 to 0x1020A6C5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A670 : public UExporter {
public:
    func_1020A670(void);
};

func_1020A670::func_1020A670(void) { }
