#include "common.h"

class FArchive;
class FArray {
public:
    __declspec(dllimport) void __thiscall CountBytes(FArchive &Ar, int Count);
};
class C_10221F20 : public FArray {
public:
    void func_10221F20(FArchive &Ar);
};
void C_10221F20::func_10221F20(FArchive &Ar) {
    CountBytes(Ar, 24);
}
