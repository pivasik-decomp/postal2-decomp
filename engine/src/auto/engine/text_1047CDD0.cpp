/* 3 functions from 0x1047CDD0 to 0x1047D0CF, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 68 (0x1047CF50) ---
namespace w68_1047CF50 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject;
struct FFrame;
typedef void (__thiscall *Native)(UObject*, FFrame&, void*);
extern __declspec(dllimport) Native GNatives[];
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
struct Sub {
    void* p0;
    void __thiscall Close(int a);
};
extern "C" int __stdcall IsValid(void* p);
extern "C" Sub* __stdcall GetSub(void* p);
extern "C" void __stdcall DoClose(Sub* s);
struct Level {
    char pad[0x2d8];
    void** Arr;
    char pad2[0x2f0 - 0x2dc];
    int Num;
};
extern "C" Level* __cdecl GetLevel(void* p);
struct UObject {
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
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76();
    virtual void* GetTarget();
    char pad0[0x28 - 4];
    unsigned int Flags;
    char pad1[0x3c - 0x2c];
    unsigned char Mode;
    char pad2[0x6c - 0x3d];
    void* Owner;
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void UObject::execFunc(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        Flags &= ~0x2000;
        void* t = GetTarget();
        if (t && IsValid(t)) {
            DoClose(GetSub(t));
            return;
        }
        if (Mode == 0xe && Owner) {
            Level* lvl = GetLevel(Owner);
            if (lvl && lvl->Num) {
                void* p = lvl->Arr[0];
                if (p && IsValid(p)) {
                    DoClose(GetSub(p));
                    return;
                }
            }
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w68_1047CF50
