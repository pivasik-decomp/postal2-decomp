/* 2 functions from 0x10497810 to 0x10497A4C, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 65 (0x10497810) ---
namespace w65_10497810 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    __declspec(dllimport) int operator!=(const FVector& V) const;
};
extern "C" const FVector D_107B678C;
extern "C" void __cdecl helper_10496EB0();
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(int a, int b, FVector v);
    char pad0[0x1dc - 4];
    unsigned int Flags;
    char pad1[0x26b - 0x1e0];
    unsigned char B1;
    unsigned char B2;
    char pad2[0x388 - 0x26d];
    FVector Dst1;
    char pad3[0x3b8 - 0x394];
    float Dst2_0;
    float Dst2_1;
    float Dst2_2;
    char pad4[0x3d0 - 0x3c4];
    float F1;
    float F2;
    char pad5[0x3e0 - 0x3d8];
    FVector Src1;
    float Src2_0;
    float Src2_1;
    float Src2_2;
    FVector V;
    void __thiscall Func();
};
void Obj::Func() {
    try {
        helper_10496EB0();
        if (D_107B678C != V) {
            Dst1 = Src1;
            Dst2_1 = Src2_1;
            Dst2_0 = Src2_0;
            Dst2_2 = Src2_2;
            F1 = V.X * 0.01f;
            F2 = V.Y * 0.01f;
            B1 = (unsigned char)(int)V.Z;
            B2 = (unsigned char)((int)V.Z >> 8);
            v68(8, 0, FVector(0.0f, 0.0f, 1.0f));
            Flags |= 0x100;
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10497810");
        throw;
    }
}
} // namespace w65_10497810
