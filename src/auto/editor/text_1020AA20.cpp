/* 1 function from 0x1020AA20 to 0x1020AA75, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AA20 : public UExporter {
public:
    func_1020AA20(void);
};

func_1020AA20::func_1020AA20(void) { }
