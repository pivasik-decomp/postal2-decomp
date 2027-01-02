/* 6 functions from 0x105EA810 to 0x105EAD50, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 c2_top Wave 1 (0x105EA810) ---
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
namespace c2w1_ea810 {
typedef unsigned char BYTE;

class __declspec(dllimport) FSecondBase {
public:
    virtual void Dummy2();
};
class FBaseCtor {
public:
    FBaseCtor();
    virtual ~FBaseCtor();
    BYTE Pad[0x24];
};
class FDerivedCtor : public FBaseCtor, public FSecondBase {
public:
    FDerivedCtor() : FBaseCtor() {}
    virtual ~FDerivedCtor();
    virtual void Dummy2();
};
void __cdecl InternalCtor_w1(void* X)
{
    new ((void*)X) FDerivedCtor();
}
} // namespace c2w1_ea810

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA890) ---
namespace c2w3_105ea890 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CEmpty1 {
    void target_fn(int a);
};
void CEmpty1::target_fn(int a) {
    guard(CEmpty1::target_fn);
    unguard("CEmpty1::target_fn");
}
} // namespace c2w3_105ea890

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA930) ---
namespace c2w3_105ea930 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CRet0_1 {
    int target_fn(int a);
};
int CRet0_1::target_fn(int a) {
    guard(CRet0_1::target_fn);
    return 0;
    unguard("CRet0_1::target_fn");
}
} // namespace c2w3_105ea930

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA9D0) ---
namespace c2w3_105ea9d0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CRet0_0 {
    int target_fn();
};
int CRet0_0::target_fn() {
    guard(CRet0_0::target_fn);
    return 0;
    unguard("CRet0_0::target_fn");
}
} // namespace c2w3_105ea9d0

// --- repacked from Worker 2 c2_top Wave 3 (0x105EAA70) ---
// (shares c2w3_105ea9d0 :: ?target_fn@CRet0_0@@QAEHXZ above)

// --- repacked from Worker 4 tcc Wave 100 (0x105EAB10) ---
namespace w100_105EAB10 {
typedef int INT;
typedef unsigned int DWORD;
typedef wchar_t TCHAR;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, INT Line);
__declspec(dllimport) const TCHAR* __cdecl LocalizeError(const TCHAR* Key, const TCHAR* Package, const TCHAR* LangExt);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
#define check_at(expr, line) { if (!(expr)) appFailAssert("e", "f", line); }

struct __declspec(dllimport) UObject {
    virtual ~UObject();
    const TCHAR* GetName() const;
};

struct __declspec(dllimport) FArray {
    void* Data; INT ArrayNum; INT ArrayMax;
    INT IsValidIndex(INT i) const;
};

struct __declspec(dllimport) FString {
    void* Data; INT Num; INT Max;
    ~FString();
    FString& operator=(const FString& Other);
    INT operator==(const TCHAR* Str) const;
    static FString __cdecl Printf(const TCHAR* Fmt, ...);
};

struct FileInfo {
    char pad10[0x10];
    UObject* Obj;
    char pad40[0x40 - 0x14];
    DWORD Flags;
    char pad44[0x44 - 0x44];
};
// sizeof(FileInfo) = 0x44 (68 = 17*4: ecx<<4 + ecx = 17*ecx, lea [eax+ecx*4] = 68*ecx!)
struct PkgArr : FArray {
    void __thiscall func_104E83F0(INT Index, INT bFlag);
};
struct PkgMap {
    char pad28[0x28];
    PkgArr List;
};
struct Arr3ec8 {
    void* Data; INT Num;
    void __thiscall Remove(INT i, INT Count);
};
struct Driver {
    char pad38[0x38];
    void* ServerConn;
};
struct NetConn {
    char padb0[0xb0];
    PkgMap* Map;
    char pad3ec8[0x3ec8 - 0xb4];
    Arr3ec8 Arr;
};

struct Download {
    char pad14[0x14];
    Driver* pDriver;
    char pad70[0x70 - 0x18];
    INT Count;
    FString Error;
    void __thiscall func_105EBBE0(NetConn* Conn);
    void __thiscall func_105EAB10(NetConn* Conn, INT Index, const TCHAR* Msg, INT bFlag);
};

void __thiscall Download::func_105EAB10(NetConn* Conn, INT Index, const TCHAR* Msg, INT bFlag) {
    GUARD
    check_at(Conn->Map->List.IsValidIndex(Index), 0x101);
    FileInfo& Info = ((FileInfo*)Conn->Map->List.Data)[Index];
    if (*Msg) {
        if (Conn->Arr.Num > 1) {
            Conn->Arr.Remove(0, 1);
            ((Download*)((char*)this - 0x28))->func_105EBBE0(Conn);
        } else if (Error == L"") {
            Error = FString::Printf(LocalizeError(L"a", L"b", 0), Info.Obj->GetName(), Msg);
        }
    } else {
        check_at(Conn == pDriver->ServerConn, 0x117);
        check_at(Info.Flags & 0x8000, 0x118);
        Info.Flags &= ~0x8000;
        Count--;
        if (bFlag) {
            Conn->Map->List.func_104E83F0(Index, 1);
        }
        ((Download*)((char*)this - 0x28))->func_105EBBE0(Conn);
    }
    UNGUARD
}
} // namespace w100_105EAB10
