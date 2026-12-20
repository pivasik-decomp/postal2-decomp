/* 1 function from 0x1020B060 to 0x1020B0B5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020B060 : public UExporter {
public:
    func_1020B060(void);
};

func_1020B060::func_1020B060(void) { }
