/* 2 functions from 0x10504DF0 to 0x10504F66, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 72 (0x10504DF0) ---
namespace w72_10504DF0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject;
struct FFrame;
typedef void (__thiscall *Native)(UObject*, FFrame&, void*);
extern __declspec(dllimport) Native GNatives[];
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
};
struct UStruct : public UObject {
    char pad[0x48];
    unsigned char* Script;
};
struct FFrame {
    char pad[4];
    UStruct* Node;
    UObject* Object;
    unsigned char* Code;
};
struct Obj : public UObject {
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
    virtual void Action();
    void __thiscall exec_10504DF0(FFrame& Stack, void* Result);
};
void Obj::exec_10504DF0(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        Action();
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        try {
            appUnwindf(L"%s %s %d", Stack.Object->GetFullName(), Stack.Node->GetFullName(), Stack.Code - Stack.Node->Script);
        } catch (TCHAR* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"execFunc");
            throw;
        }
    }
}
}
