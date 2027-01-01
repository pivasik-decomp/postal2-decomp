/* 8 functions from 0x105E2480 to 0x105E3163, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 5 (0x105E2F10) ---
namespace c2w5_105e2f10 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) { if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
class __declspec(dllimport) FOutputDeviceError {
public:
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
class __declspec(dllimport) FBitWriter {
public:
    int GetNumBits();
    void WriteInt(unsigned long Value, unsigned long Max);
};
struct C2F10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void FlushNet();
    char pad0[0xB8 - 4];
    int MaxPacket;
    char pad1[0x230 - 0xBC];
    FBitWriter Out;
    char pad2[0xE84 - (0x230 + sizeof(FBitWriter))];
    unsigned long PacketId;
    void target_fn(int NumBits);
};
void C2F10::target_fn(int NumBits) {
    guard(C2F10::target_fn);
    if (Out.GetNumBits() + NumBits + 1 > MaxPacket * 8)
        FlushNet();
    if (Out.GetNumBits() == 0) {
        Out.WriteInt(PacketId, 0x4000);
#line 627
        check(Out.GetNumBits() <= 16);
    }
    if (Out.GetNumBits() + NumBits + 1 > MaxPacket * 8)
        GError->Logf(L"Overflow %i %i %i", Out.GetNumBits(), NumBits, MaxPacket * 8);
    unguard("C2F10::target_fn");
}
} // namespace c2w5_105e2f10

// --- repacked from Worker 2 c2_top Wave 5 (0x105E2E00) ---
namespace c2w5_105e2e00 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) { if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
class __declspec(dllimport) FBitWriter {
public:
    int GetNumBits();
};
struct C2E00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void FlushNet();
    char pad0[0xB8 - 4];
    int MaxPacket;
    char pad1[0x230 - 0xBC];
    FBitWriter Out;
    void target_fn();
};
void C2E00::target_fn() {
    guard(C2E00::target_fn);
#line 645
    check(Out.GetNumBits() <= MaxPacket * 8);
    if (Out.GetNumBits() == MaxPacket * 8)
        FlushNet();
    unguard("C2E00::target_fn");
}
} // namespace c2w5_105e2e00
