#include "common.h"

class FArchive;
class FArray {
public:
    __declspec(dllimport) void __thiscall CountBytes(FArchive &Ar, int Count);
};
class C_10266E80 : public FArray {
public:
    void func_10266E80(FArchive &Ar);
};
void C_10266E80::func_10266E80(FArchive &Ar) {
    CountBytes(Ar, 48);
}
