/* 1 function from 0x1020AA90 to 0x1020AAEA, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory(const UFactory &Other);
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_1020AA90 : public UFactory {
public:
    func_1020AA90(const func_1020AA90 &Other);
};

func_1020AA90::func_1020AA90(const func_1020AA90 &Other) : UFactory(Other) {
}
