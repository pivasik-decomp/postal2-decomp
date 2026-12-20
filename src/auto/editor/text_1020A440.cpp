/* 1 function from 0x1020A440 to 0x1020A495, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020A440 : public UExporter {
public:
    func_1020A440(void);
};

func_1020A440::func_1020A440(void) { }
