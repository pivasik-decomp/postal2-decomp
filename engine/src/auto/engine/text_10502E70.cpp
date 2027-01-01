/* 8 functions from 0x10502E70 to 0x10503B3E, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 18 (0x10503110, 0x10503260) ---
namespace rp_w18_10503110 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10();
    virtual void v14();
};
struct UObject {
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t* Str = 0) const;
};
struct FFrame {
    char pad[4];
    UObject* Node;
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct S : public UObject {
    void exec_10503110(FFrame& Stack, void* const Result);
    void exec_10503260(FFrame& Stack, void* const Result);
};
#define RP_W18_336(NM, VFN) \
void S::NM(FFrame& Stack, void* const Result) { \
    try { \
        Stack.Code++; \
        if (*Stack.Code == 0x42) { \
            Stack.Code++; \
            (Stack.Object->*GNatives[0x42])(Stack, 0); \
        } \
        Sub* s = *(Sub**)((char*)this + 0x28); \
        if (s) s->VFN(); \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        try { \
            appUnwindf(L"(%s @ %s : %04X)", Stack.Object->GetFullName(0), Stack.Node->GetFullName(0), Stack.Code - *(unsigned char**)((char*)Stack.Node + 0x48)); \
        } catch (wchar_t* Err) { \
            throw Err; \
        } catch (...) { \
            appUnwindf(L"%s", L"exec"); \
            throw; \
        } \
    } \
}
RP_W18_336(exec_10503110, v14)
RP_W18_336(exec_10503260, v10)
#undef RP_W18_336
}

// --- repacked from Worker 4 tcc Wave 72 (0x10502E70) ---
namespace w72_10502E70 {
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
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int GetVal();
};
struct Obj : public UObject {
    char pad[0x28];
    Sub* Ptr;
    void __thiscall exec_10502E70(FFrame& Stack, void* Result);
};
void Obj::exec_10502E70(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (Ptr) {
            *(int*)Result = Ptr->GetVal();
        }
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

// --- repacked from Worker 4 tcc Wave 72 (0x10502FC0) ---
namespace w72_10502FC0 {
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
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int GetVal();
};
struct Obj : public UObject {
    char pad[0x28];
    Sub* Ptr;
    void __thiscall exec_10502FC0(FFrame& Stack, void* Result);
};
void Obj::exec_10502FC0(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (Ptr) {
            *(int*)Result = Ptr->GetVal();
        }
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

// --- repacked from Worker 4 tcc Wave 72 (0x105033B0) ---
namespace w72_105033B0 {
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
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetVal();
};
struct Obj : public UObject {
    char pad[0x28];
    Sub* Ptr;
    void __thiscall exec_105033B0(FFrame& Stack, void* Result);
};
void Obj::exec_105033B0(FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (Ptr) {
            *(int*)Result = Ptr->GetVal();
        }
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

// --- repacked from Worker 4 tcc Wave 76 (0x10503500) ---
namespace w76_10503500 {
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
struct Sub {
    virtual void v0(); virtual void v1();
    virtual void SetVal(int v);
};
struct Obj : public UObject {
    char pad[0x28];
    Sub* Ptr;
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void Obj::execFunc(FFrame& Stack, void* Result) {
    try {
        int P = 0;
        int B = *Stack.Code++;
        GNatives[B](Stack.Object, Stack, &P);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (Ptr) Ptr->SetVal(P);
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
