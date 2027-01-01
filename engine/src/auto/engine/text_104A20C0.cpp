/* 3 functions from 0x104A20C0 to 0x104A2930, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x104A2880) ---
namespace repack_104A2880 {
extern "C" {
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
    extern const char D_10640510[];
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
template<class T> struct TArr : public FArray {
    void RemoveIdx(int Index, int Count) {
        if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
        Remove(Index, Count, sizeof(T));
    }
    int func_104A2880(const T& Item);
};
template<class T> int TArr<T>::func_104A2880(const T& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((T*)Data)[i] == Item) {
            RemoveIdx(i--, 1);
        }
    }
    return OriginalNum - ArrayNum;
}
template int TArr<int>::func_104A2880(const int&);
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104A20C0) ---
namespace w44_104A20C0 {
class FArray { public: void* Data; __declspec(dllimport) int Add(int Count, int ElementSize); };
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(void*, int); };
struct Elem { int pad; int val; };
struct S { char pad[0x13c]; Sub* sub; char pad2[0x24]; FArray arr; void f(Elem* e, int a); };
void S::f(Elem* e, int a) { try { e->val = a; int i = arr.Add(1, 4); ((int*)arr.Data)[i] = a; sub->v5(e, a); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104A20C0"); throw; } }
}
