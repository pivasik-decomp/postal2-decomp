/* 1 function from 0x1020ADC0 to 0x1020AE15, found by Ghidra. */
#include "common.h"

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class func_1020ADC0 : public UExporter {
public:
    func_1020ADC0(void);
};

func_1020ADC0::func_1020ADC0(void) { }
