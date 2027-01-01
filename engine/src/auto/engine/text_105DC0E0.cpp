/* 105DC0E0 */
// --- repacked from Worker 3 Wave 5 (0x105DC5A0) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
class FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString(const wchar_t* In);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString operator+(const wchar_t* Str);
};
struct FObjDC5 {
    unsigned char pad[0x30];
    int Flag;
    FString __thiscall Get();
};
FString __thiscall FObjDC5::Get() {
    try {
        return FString(L"Prefix") + (Flag ? L"True" : L"False");
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DC5A0");
        throw;
    }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 42 (0x105DC1D0) ---
namespace w42_105DC1D0 {
struct S {
    char p[0x68]; int x;
    void inner();
    void f() {
        try { inner(); x = 0; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s) { s->f(); }
}

// --- repacked from Worker 4 tcc Wave 55 (0x105DC0E0) ---
namespace w55_105DC0E0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct S {
    unsigned char pad0[0x54];
    S* Next;
    unsigned char pad1[0x64 - 0x58];
    int Val;
    void f();
};
void S::f() {
    try {
        for (S* p = Next; p && p->Next; p = p->Next) {
            if (!(p->Next->Val > p->Val))
                appFailAssert("a", "b", 0xbe);
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
