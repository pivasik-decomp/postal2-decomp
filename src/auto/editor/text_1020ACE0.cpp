/* 1 function from 0x1020ACE0 to 0x1020AD35, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020ACE0 : public UExporter {
public:
    func_1020ACE0(void);
};

func_1020ACE0::func_1020ACE0(void) { }
