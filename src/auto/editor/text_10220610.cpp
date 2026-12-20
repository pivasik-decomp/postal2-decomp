/* 1 function from 0x10220610 to 0x10220665, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_10220610 : public UCommandlet {
public:
    func_10220610(void);
};

func_10220610::func_10220610(void) { }
