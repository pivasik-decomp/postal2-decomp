#include "common.h"
class FName { public: int Index; };
struct __declspec(dllimport) FLabelEntry {
    int m_00; int m_04; int m_08;
    FLabelEntry(FName, int);
};
struct Sub : public FLabelEntry {
    Sub(FName a, int b, int c) : FLabelEntry(a, b) { m_08 = c; }
};
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" void* __fastcall func_10275C60(void* self, int, FName a, int b, int c) {
    __assume(self != 0);
    return new (self) Sub(a, b, c);
}
