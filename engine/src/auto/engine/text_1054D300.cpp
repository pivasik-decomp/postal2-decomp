/* 7 functions from 0x1054D300 to 0x1054DEE9, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 7 (0x1054DE70) ---
namespace repack_1054DE70 {
extern "C" { extern int D_1093A6C4; extern int D_1093A6C0; extern int* D_1093A504; }
struct Section {
    int pad0; int IsStrip;
    unsigned short w08, w0a, w0c, w0e, w10, pad1;
};
struct Mesh { char pad[0x54]; Section* Sections; };
struct RI {
    virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
    virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
    virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
    virtual void v30() {} virtual void v34() {} virtual void v38() {}
    virtual void v3c(void* IB, int a, int b, int c);
    virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
    virtual void v50() {} virtual void v54() {} virtual void v58() {}
    virtual void v5c(int IsStrip, int w08, int w10, int w0a, int w0c);
};
extern "C" void __cdecl func_1054DE70(Mesh* M, int Idx, void* IB, RI* R) {
    Section* S = &M->Sections[Idx];
    if (S->w10 > 0) {
        R->v3c(IB, 0, 0, 0);
        R->v5c(S->IsStrip != 0, S->w08, S->w10, S->w0a, S->w0c);
    }
    int i = D_1093A6C4; D_1093A504[i]++; int j = D_1093A6C0; D_1093A504[j] += S->w0e;
}
}

// --- repacked from Worker 4 tcc Wave 49 (0x1054D4A0) ---
namespace w49_1054D4A0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FArchive {};
__declspec(noinline) void ser(FArchive& ar, void* p) { static volatile void* v; v = p; }
struct B {
    char pad[0x2c];
    __declspec(noinline) void Serialize(FArchive& ar);
};
void B::Serialize(FArchive& ar) { static volatile void* v; v = &ar; }
struct D : public B {
    int m;
    void Serialize(FArchive& ar);
};
void D::Serialize(FArchive& ar) {
    try { B::Serialize(ar); ser(ar, &m); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 49 (0x1054D560) ---
namespace w49_1054D560 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FArchive {};
__declspec(noinline) void ser(FArchive& ar, void* p) { static volatile void* v; v = p; }
struct UObject {
    __declspec(dllimport) virtual void Serialize(FArchive& ar);
    char pad[0x24];
};
struct D : public UObject {
    int m;
    void Serialize(FArchive& ar);
};
void D::Serialize(FArchive& ar) {
    try { UObject::Serialize(ar); ser(ar, &m); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
