#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_1028D8C0 : public FArray {
public:
    void func_1028D8C0();
};
void C_1028D8C0::func_1028D8C0() {
    Shrink(12);
}
