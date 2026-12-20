/* 1 function from 0x1020AB70 to 0x1020ABC5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AB70 : public UExporter {
public:
    func_1020AB70(void);
};

func_1020AB70::func_1020AB70(void) { }
