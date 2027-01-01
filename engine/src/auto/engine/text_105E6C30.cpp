/* 12 functions from 0x105E6C30 to 0x105E7950, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 2 (0x105E76F0) ---
namespace c2w2_105e76f0 {
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* Ptr) { GMalloc->Free(Ptr); }
class __declspec(dllimport) FCodec {
public:
    virtual ~FCodec() {}
};
struct FCodecSub : public FCodec {
    FCodecSub() {}
};
void force_76f0() { FCodecSub x; }
} // namespace c2w2_105e76f0

// --- repacked from Worker 2 c2_top Wave 3 (0x105E7080) ---
namespace c2w3_105e7080 {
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
} // namespace c2w3_105e7080

// --- repacked from Worker 2 c2_top Wave 3 (0x105E7120) ---
namespace c2w3_105e7120 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CEmpty0 {
    void target_fn();
};
void CEmpty0::target_fn() {
    guard(CEmpty0::target_fn);
    unguard("CEmpty0::target_fn");
}
} // namespace c2w3_105e7120

// --- repacked from Worker 2 c2_top Wave 4 (0x105E6F80) ---
namespace c2w4_105e6f80 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, int& V) {
    return Ar.ByteOrderSerialize(&V, 4);
}
struct FOut6F80 {
    virtual void v0();
    virtual void Send(int a, int b);
};
struct FSub6F80 {
    char pad0[0x38];
    int Closed;
    char pad1[0x44 - 0x3C];
    int A;
    char pad2[0xB4 - 0x48];
    FOut6F80* Out;
    char pad3[0xCC - 0xB8];
    int B;
};
FArchive& __cdecl ser_pair(FOut6F80* Out, int& B);
FArchive& __cdecl ser_a(FArchive& Ar, int& A);
struct C6F80 {
    char pad[0x64];
    FSub6F80* Sub;
    void target_fn(int a, int b);
};
void C6F80::target_fn(int a, int b) {
    guard(C6F80::target_fn);
    if (!Sub->Closed) {
        ser_a(ser_pair(Sub->Out, Sub->B), Sub->A) << b;
        Sub->Out->Send(a, b);
    }
    unguard("C6F80::target_fn");
}
} // namespace c2w4_105e6f80

// --- repacked from Worker 2 c2_top Wave 4 (0x105E7840) ---
namespace c2w4_105e7840 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct FFileManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int Delete(const wchar_t* Filename, int RequireExists, int EvenReadOnly);
};
__declspec(dllimport) extern FFileManager* GFileManager;
struct FSub7840 {
    virtual ~FSub7840();
};
struct C7840;
struct FRef7840 {
    char pad[0x3EC4];
    C7840* Back;
};
class __declspec(dllimport) UObject {
public:
    virtual void Destroy();
};
struct C7840 : public UObject {
    char pad0[0x24];
    FRef7840* Ref;
    char pad1[0x44 - 0x2C];
    FSub7840* Sub;
    wchar_t Filename[256];
    void target_fn();
};
void C7840::target_fn() {
    guard(C7840::target_fn);
    if (Sub) {
        delete Sub;
        Sub = 0;
        GFileManager->Delete(Filename, 0, 0);
    }
    if (Ref && Ref->Back == this)
        Ref->Back = 0;
    Ref = 0;
    UObject::Destroy();
    unguard("C7840::target_fn");
}
} // namespace c2w4_105e7840

// --- repacked from Worker 2 c2_top Wave 4 (0x105E7770) ---
namespace c2w4_105e7770 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct C7770;
struct FRef7770 {
    char pad[0x64];
    C7770* Back;
};
struct FBase7770 {
    void Destroy();
};
struct C7770 : public FBase7770 {
    char pad[0x454];
    FRef7770* Ref;
    void target_fn();
};
void C7770::target_fn() {
    guard(C7770::target_fn);
    if (Ref && Ref->Back == this)
        Ref->Back = 0;
    Ref = 0;
    FBase7770::Destroy();
    unguard("C7770::target_fn");
}
} // namespace c2w4_105e7770

// --- repacked from Worker 2 c2_top Wave 4 (0x105E6E00) ---
namespace c2w4_105e6e00 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

class __declspec(dllimport) FString {
public:
    FString(const wchar_t* In);
    ~FString();
    void* Data; int Num; int Max;
};
struct C6E00 {
    FString target_fn();
};
FString C6E00::target_fn() {
    guard(C6E00::target_fn);
    return FString(L"");
    unguard("C6E00::target_fn");
}
} // namespace c2w4_105e6e00

// --- repacked from Worker 2 c2_top Wave 4 (0x105E6EC0) ---
// (shares c2w4_105e6e00 :: ?target_fn@C6E00@@QAE?AVFString@@XZ above)

// --- repacked from Worker 2 c2_top Wave 5 (0x105E6CF0) ---
namespace c2w5_105e6cf0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct FSub6CF0 {
    virtual ~FSub6CF0();
};
struct C6CF0 {
    char pad[0xB4];
    FSub6CF0* Sub;
    void target_fn();
};
void C6CF0::target_fn() {
    guard(C6CF0::target_fn);
    GLog->Logf(L"Log");
    guard(C6CF0::Inner);
    if (Sub) {
        delete Sub;
        Sub = 0;
    }
    unguard("C6CF0::Inner");
    unguard("C6CF0::target_fn");
}
} // namespace c2w5_105e6cf0
