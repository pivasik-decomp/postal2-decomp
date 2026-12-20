/* 1 function from 0x1020B1E0 to 0x1020B23A, found by Ghidra. */
#include "common.h"

class UObject {
public:
    __declspec(dllimport) UObject(const UObject &Other);
    __declspec(dllimport) virtual ~UObject(void);
};

class func_1020B1E0 : public UObject {
public:
    func_1020B1E0(const func_1020B1E0 &Other);
};

func_1020B1E0::func_1020B1E0(const func_1020B1E0 &Other) : UObject(Other) {
}
