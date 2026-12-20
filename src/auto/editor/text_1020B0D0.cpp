/* 1 function from 0x1020B0D0 to 0x1020B12A, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory(const UFactory &Other);
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_1020B0D0 : public UFactory {
public:
    func_1020B0D0(const func_1020B0D0 &Other);
};

func_1020B0D0::func_1020B0D0(const func_1020B0D0 &Other) : UFactory(Other) {
}
