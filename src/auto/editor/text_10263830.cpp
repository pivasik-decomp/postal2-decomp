#include "common.h"

class FArray {
public:
    __declspec(dllimport) void __thiscall Shrink(int Count);
};
class C_10263830 : public FArray {
public:
    void func_10263830();
};
void C_10263830::func_10263830() {
    Shrink(44);
}
