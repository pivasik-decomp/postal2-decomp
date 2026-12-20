#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_1026ABC0 : public FArray {
public:
    void func_1026ABC0();
};
void C_1026ABC0::func_1026ABC0() {
    Shrink(12);
}
