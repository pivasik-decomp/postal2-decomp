/* 11 functions from 0x1047BED0 to 0x1047CDD0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 12 (0x1047BFF0) ---
namespace w4_tcc12_0x1047BFF0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UObject { int dummy; };
    struct FFrame { void* p0; void* p4; UObject* Object; unsigned char* Code; };
    typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
    __declspec(dllimport) extern Native GNatives[];
    struct Member { char pad[0x34]; float Val; };
    struct D {
        char pad[0x210];
        Member* M;
        void execF(FFrame& Stack, void* const Result) {
            try {
                Stack.Code++;
                if (*Stack.Code == 0x42) {
                    Stack.Code++;
                    (Stack.Object->*GNatives[0x42])(Stack, 0);
                }
                if (!M) return;
                *(float*)Result = M->Val;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc12_0x1047BFF0"); throw; }
        }
    };
    void (D::*p)(FFrame&, void* const) = &D::execF;
}


// --- repacked from Worker 4 tcc Wave 15 (0x1047C520, 0x1047C650, 0x1047CA90) ---
namespace rp_w15_1047C520 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct UObject {
    void exec_1047C520(FFrame& Stack, void* const Result);
    void exec_1047C650(FFrame& Stack, void* const Result);
    void exec_1047CA90(FFrame& Stack, void* const Result);
};
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
#define RP_W15_EXEC(NM, OFF) \
void UObject::NM(FFrame& Stack, void* const Result) { \
    try { \
        float V = 0.0f; \
        int B = *Stack.Code++; \
        (Stack.Object->*GNatives[B])(Stack, &V); \
        Stack.Code++; \
        if (*Stack.Code == 0x42) { \
            Stack.Code++; \
            (Stack.Object->*GNatives[0x42])(Stack, 0); \
        } \
        int p = *(int*)((char*)this + 0x210); \
        if (!p) return; \
        *(float*)(p + OFF) = V; \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        appUnwindf(L"%s", L"exec"); \
        throw; \
    } \
}
RP_W15_EXEC(exec_1047C520, 0x30)
RP_W15_EXEC(exec_1047C650, 0x38)
RP_W15_EXEC(exec_1047CA90, 0x34)
#undef RP_W15_EXEC
}

// --- repacked from Worker 4 tcc Wave 56 (0x1047C940) ---
namespace w56_1047C940 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UObject {};
struct FFrame {
    unsigned char pad0[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void vf4c();
    unsigned char pad[0x40 - 4];
    float f40;
};
C* h(void*);
struct S {
    unsigned char pad[0x210];
    void* p210;
    void exec(FFrame& Stack, void* const Result);
};
void S::exec(FFrame& Stack, void* const Result) {
    try {
        float P = 0.0f;
        int B = *Stack.Code++;
        (Stack.Object->*GNatives[B])(Stack, &P);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        if (!p210) return;
        C* c = h(p210);
        if (!c) return;
        c->f40 = P;
        c->vf4c();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 60 (0x1047C250) ---
namespace w60_1047C250 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FVector {
    float x, y, z;
    __declspec(dllimport) FVector();
};
struct FFrame;
struct UObject {};
struct FFrame {
    unsigned char pad[8];
    UObject* Object;
    unsigned char* Code;
};
extern __declspec(dllimport) void (UObject::*GNatives[])(FFrame&, void* const);
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void vf4c();
};
struct Sub { unsigned char pad[0x68]; FVector v; };
Sub* __cdecl get(Obj* o);
struct S {
    unsigned char pad[0x210];
    Obj* obj;
    void f(FFrame& Stack, void* const Result);
};
void S::f(FFrame& Stack, void* const Result) {
    try {
        FVector v;
        int B = *Stack.Code++;
        (Stack.Object->*GNatives[B])(Stack, &v);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        if (!obj)
            return;
        Sub* s = get(obj);
        if (s) {
            s->v = v;
            obj->vf4c();
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
