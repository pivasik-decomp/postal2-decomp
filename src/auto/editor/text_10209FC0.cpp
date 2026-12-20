/* 1 function from 0x10209FC0 to 0x1020A015, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209FC0 : public UExporter {
public:
    func_10209FC0(void);
};

func_10209FC0::func_10209FC0(void) { }
