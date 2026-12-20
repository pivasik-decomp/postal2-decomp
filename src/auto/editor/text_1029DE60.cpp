/* 1 function from 0x1029DE60 to 0x1029DEB5, found by Ghidra. */
#include "common.h"

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class func_1029DE60 : public UCommandlet {
public:
    func_1029DE60(void);
};

func_1029DE60::func_1029DE60(void) { }
