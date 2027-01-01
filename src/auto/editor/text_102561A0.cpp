#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) int __cdecl ParseCommand(const wchar_t** Stream, const wchar_t* Match);
__declspec(dllimport) int __cdecl ParseUBOOL(const wchar_t* Stream, const wchar_t* Match, int& Value);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102CBBD4[];
extern const wchar_t D_102CBBE4[];
extern const wchar_t D_102CBBFC[];
extern const wchar_t D_102CBB94[];
struct UBrush {
    char pad0[0x3f8];
    unsigned int Flags;
};
struct AActor {
    char pad0[0x30];
    UBrush* Brush;
};
struct ULevel {
    char pad0[0x2c];
    AActor** Actors;
    int ActorNum;
};
struct UEditorEngine {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(int);
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void vec(int);
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c();
    virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
    virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
    virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac();
    virtual void v1b0(); virtual void v1b4(); virtual void v1b8(); virtual void v1bc();
    virtual void v1c0(); virtual void v1c4(); virtual void v1c8(); virtual void v1cc();
    virtual void v1d0(); virtual void v1d4(); virtual void v1d8(); virtual void v1dc();
    virtual void v1e0(); virtual void v1e4(); virtual void v1e8();
    virtual void v1ec(int, int, int);
};
struct FEd {
    void* vtbl;
    char pad04[0x2c];
    ULevel* Level;
    char pad34[0x110 - 0x34];
    int f110;
    int Exec(const wchar_t* Str, int Unused);
};
int FEd::Exec(const wchar_t* Str, int Unused) {
    try {
        if (ParseCommand(&Str, D_102CBBD4)) {
            for (int i = 0; i < Level->ActorNum; i++) {
                AActor* A = Level->Actors[i];
                if (A && A->Brush)
                    A->Brush->Flags &= ~0x800;
            }
            int a = 0, b = 0;
            ParseUBOOL(Str, D_102CBBE4, a);
            ParseUBOOL(Str, D_102CBBFC, b);
            ((UEditorEngine*)this)->v1ec(f110, a, b);
            ((UEditorEngine*)this)->v7c(0);
            ((UEditorEngine*)this)->vec(f110);
            return 1;
        }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102CBB94);
        throw;
    }
}
