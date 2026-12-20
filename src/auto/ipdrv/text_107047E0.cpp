#include "common.h"

class FArchive;
class FArray {
public:
    __declspec(dllimport) void __thiscall CountBytes(FArchive &Ar, int Count);
};
class C_107047E0 : public FArray {
public:
    void func_107047E0(FArchive &Ar);
};
void C_107047E0::func_107047E0(FArchive &Ar) {
    CountBytes(Ar, 12);
}
