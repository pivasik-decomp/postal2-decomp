/* 1 function from 0x1020A4B0 to 0x1020A50A, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory(const UFactory &Other);
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_1020A4B0 : public UFactory {
public:
    func_1020A4B0(const func_1020A4B0 &Other);
};

func_1020A4B0::func_1020A4B0(const func_1020A4B0 &Other) : UFactory(Other) {
}
