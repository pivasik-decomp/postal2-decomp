/* 1 function from 0x10209760 to 0x102097B5, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209760 : public UExporter {
public:
    func_10209760(void);
};

func_10209760::func_10209760(void) { }
