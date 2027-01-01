/* 7 functions from 0x105E91B0 to 0x105E9CA0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 3 (0x105E95C0) ---
namespace c2w3_105e95c0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct C95C0 {
    char pad[0x3C];
    int Field;
    int target_fn(int a, int b, int c);
};
int C95C0::target_fn(int a, int b, int c) {
    guard(C95C0::target_fn);
    Field = a;
    return 1;
    unguard("C95C0::target_fn");
}
} // namespace c2w3_105e95c0

// --- repacked from Worker 2 c2_top Wave 3 (0x105E9670) ---
// (shares c2w3_105e95c0 :: ?target_fn@C95C0@@QAEHHHH@Z above)

// --- repacked from Worker 2 c2_top Wave 4 (0x105E9850) ---
namespace c2w4_105e9850 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FAr9850 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FAr9850& operator<<(int& V);
};
class __declspec(dllimport) UObject {
public:
    virtual void Serialize(FAr9850& Ar);
};
struct FSub9850 { int a, b, c; };
FAr9850& __cdecl ser_sub(FAr9850& Ar, FSub9850& S);
struct C9850 : public UObject {
    char pad0[0x28];
    FSub9850 S;
    int A;
    char pad1[4];
    int B;
    char pad2[0x7C - 0x44];
    int C;
    int D;
    void target_fn(FAr9850& Ar);
};
void C9850::target_fn(FAr9850& Ar) {
    guard(C9850::target_fn);
    UObject::Serialize(Ar);
    ser_sub(Ar, S) << A << B << C << D;
    unguard("C9850::target_fn");
}
} // namespace c2w4_105e9850

// --- repacked from Worker 2 c2_top Wave 5 (0x105E9720) ---
namespace c2w5_105e9720 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) { if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
struct FActor9720 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void Notify();
    char pad[0x34];
    int Active;
};
struct FMapA9720 { void Remove(void*& Key); };
struct FMapB9720 { FActor9720* FindRef(void*& Key); };
struct FConn9720 {
    char pad0[0x3EA4];
    FMapA9720 MapA;
    char pad1[0x3EB0 - 0x3EA5];
    FMapB9720 MapB;
};
struct FObj9720 {
    char pad[0x28];
    unsigned int Flags;
};
struct C9720 {
    char pad[0x2C];
    FConn9720** Data;
    int Num;
    int Max;
    void target_fn(FObj9720* Obj);
};
void C9720::target_fn(FObj9720* Obj) {
    guard(C9720::target_fn);
    for (int i = Num - 1; i >= 0; i--) {
        FConn9720* Conn = Data[i];
        if (Obj->Flags & 0x400000)
            Conn->MapA.Remove(*(void**)&Obj);
        FActor9720* Act = Conn->MapB.FindRef(*(void**)&Obj);
        if (Act) {
#line 271
            check(Act->Active);
            Act->Notify();
        }
    }
    unguard("C9720::target_fn");
}
} // namespace c2w5_105e9720
