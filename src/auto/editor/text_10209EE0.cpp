/* 1 function from 0x10209EE0 to 0x10209F35, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_10209EE0 : public UExporter {
public:
    func_10209EE0(void);
};

func_10209EE0::func_10209EE0(void) { }
