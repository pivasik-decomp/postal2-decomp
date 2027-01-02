/* 3 functions from 0x1046E050 to 0x1046E9E0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 102 (0x1046E050) ---
namespace w102_1046E050 {
typedef int INT;
typedef unsigned char BYTE;
typedef wchar_t TCHAR;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern __declspec(dllimport) INT GIsEditor;
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

struct Vec3 { float x, y, z; };
struct SubE014 {
    char pad0c[0x0c];
    void* p0c;
};
struct KarmaCtx {
    char padE00c[0xe00c];
    INT fE00c;
    char padE014[0xe014 - 0xe010];
    SubE014* pE014;
    char padE234[0xe234 - 0xe018];
    INT Counter;
};
extern KarmaCtx* GKP;

struct Level {
    char pad10124[0x10124];
    void* p10124;
    char pad10130[0x10130 - 0x10128];
    void* p10130;
};
struct KData {
    char pad28[0x28];
    void* Body;
};
struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c();
    virtual void* __thiscall GetKBody(); // +0x134
    char pad28[0x28 - 4];
    BYTE Flags28;
    char pad3c[0x3c - 0x29];
    BYTE Physics;
    char pad84[0x84 - 0x3d];
    Level* XLevel;
    char padE0[0xe0 - 0x88];
    Vec3 Loc;
    Vec3 Rot;
    char pad210[0x210 - 0xf8];
    KData* KParams;
};

typedef void* (__stdcall *AllocFn)(INT, INT);
extern AllocFn GAlloc;

extern void __stdcall func_10471BC0(const TCHAR* s);
extern void* __cdecl func_1046D880(Actor* a);
extern void* __stdcall func_10338A10(void* p);
extern void __stdcall func_10482B70(void* m, Vec3 loc, Vec3 rot);
extern void __stdcall func_10338CC0(void* b, void* m);
extern const BYTE* __stdcall func_10338D70(void* b);
extern void __stdcall func_1033C570(void* w, void* b);
extern void __stdcall func_1033CBA0(void* b, void* p);
extern void __stdcall func_1033C680(void* b);
extern void __stdcall func_1033C6A0(void* b);
extern void __stdcall func_10338D10(void* b, Actor* a);

void __stdcall func_1046E050(Actor* A, INT bFlag) {
    GUARD
    if (!GKP || (A->Flags28 & 0x10)) return;
    Level* L = A->XLevel;
    if (GIsEditor || !GKP->fE00c || !L) return;
    void* World = L->p10124;
    if (!World || A->GetKBody()) return;
    {
            func_10471BC0(L"a");
            void* P = bFlag ? GKP->pE014->p0c : func_1046D880(A);
            void* Body = func_10338A10(P);
            GKP->Counter++;
            func_10471BC0(L"b");
            void* Mat = GAlloc(0x40, 0x10);
            func_10471BC0(L"c");
            func_10482B70(Mat, A->Loc, A->Rot);
            func_10338CC0(Body, Mat);
            if (*func_10338D70(Body)) {
                func_1033C570(World, Body);
                func_1033CBA0(Body, L->p10130);
                func_1033C680(Body);
                if ((A->Flags28 & 1) || !A->Physics) {
                    func_1033C6A0(Body);
                }
            }
            func_10338D10(Body, A);
            A->KParams->Body = Body;
            func_10471BC0(L"d");
    }
    UNGUARD
}
} // namespace w102_1046E050
