#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_1026ABD0 : public FArray {
public:
    void func_1026ABD0();
};
void C_1026ABD0::func_1026ABD0() {
    Shrink(88);
}
