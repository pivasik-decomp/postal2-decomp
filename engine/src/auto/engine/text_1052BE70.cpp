/* 4 functions from 0x1052BE70 to 0x1052CC50, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x1052C870) ---
namespace w55_1052C870 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
class UClass;
extern UClass GCls;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass*) const;
};
struct Vec { float x, y, z; };
struct S {
    void h(Vec, UObject*);
    void f(Vec V, UObject* O);
};
void S::f(Vec V, UObject* O) {
    try {
        if (O->IsA(&GCls)) return;
        h(V, O);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
