/* 1 function from 0x10209860 to 0x102098BA, found by Ghidra. */
#include "common.h"

class UFactory {
public:
    __declspec(dllimport) UFactory(const UFactory &Other);
    __declspec(dllimport) virtual ~UFactory(void);
};

class func_10209860 : public UFactory {
public:
    func_10209860(const func_10209860 &Other);
};

func_10209860::func_10209860(const func_10209860 &Other) : UFactory(Other) {
}
