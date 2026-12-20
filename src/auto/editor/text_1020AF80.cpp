/* 1 function from 0x1020AF80 to 0x1020AFD5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020AF80 : public UExporter {
public:
    func_1020AF80(void);
};

func_1020AF80::func_1020AF80(void) { }
