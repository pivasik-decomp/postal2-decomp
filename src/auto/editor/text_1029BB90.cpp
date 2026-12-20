/* 1 function from 0x1029BB90 to 0x1029BBE5, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1029BB90 : public UCommandlet {
public:
    func_1029BB90(void);
};

func_1029BB90::func_1029BB90(void) { }
