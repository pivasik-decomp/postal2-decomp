#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_1028D8D0 : public FArray {
public:
    void func_1028D8D0();
};
void C_1028D8D0::func_1028D8D0() {
    Shrink(4);
}
