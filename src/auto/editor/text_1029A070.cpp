#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_1029A070 : public FArray {
public:
    void func_1029A070();
};
void C_1029A070::func_1029A070() {
    Shrink(28);
}
