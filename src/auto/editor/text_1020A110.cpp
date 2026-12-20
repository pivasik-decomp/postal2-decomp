/* 1 function from 0x1020A110 to 0x1020A16A, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory(const UFactory &Other);
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_1020A110 : public UFactory {
public:
    func_1020A110(const func_1020A110 &Other);
};

func_1020A110::func_1020A110(const func_1020A110 &Other) : UFactory(Other) {
}
