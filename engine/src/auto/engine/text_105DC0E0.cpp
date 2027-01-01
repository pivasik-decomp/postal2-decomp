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

// --- repacked from Worker 4 tcc Wave 73 (0x105DCDF0) ---
namespace w73_105DCDF0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Parent {
    char pad[0xe8c];
    void* Slots[16];
};
struct Obj {
    char pad[0x28];
    Parent* P;
    int pad2c[2];
    int Idx;
    int __thiscall Check();
    void __thiscall Finish();
    void __thiscall Close();
};
void Obj::Close() {
    try {
        if (!P) appFailAssert("P", "f.cpp", 0x1d2);
        if (Check()) return;
        if (P->Slots[Idx] != this) appFailAssert("S", "f.cpp", 0x1d5);
        Finish();
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Close");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 74 (0x105DCF00) ---
namespace w74_105DCF00 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Parent {
    char pad[0xe8c];
    void* Slots[16];
};
struct Dtor1 {
    virtual ~Dtor1();
};
struct Dtor2 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Del(int flag); // 0xc
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void Stop(); // 0x7c
};
struct Obj {
    char pad[0x28];
    Parent* P;        // 0x28
    int pad2c[2];
    int Idx;          // 0x34
    int Flag38;       // 0x38
    char pad3c[0x28];
    Dtor2* S64;       // 0x64
    Dtor1* S68;       // 0x68
    int __thiscall Check();
    void __thiscall Finish();
    void __thiscall Close();
};
void Obj::Close() {
    try {
        if (!P) appFailAssert("P", "f.cpp", 0x547);
        if (Check()) return;
        if (P->Slots[Idx] != this) appFailAssert("S", "f.cpp", 0x54a);
        if (S68) { delete S68; S68 = 0; }
        if (Flag38 && S64) {
            S64->Stop();
            if (S64) S64->Del(1);
        }
        Finish();
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Close");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 86 (0x105DC280) ---
namespace w86_105DC280 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArchive {
    virtual ~FArchive();
    __declspec(dllimport) int IsError();
};
struct FBitWriter : public FArchive {
    int p1,p2,p3,p4,p5,p6,p7,p8,p9,p10;
    int p11,p12,p13,p14,p15,p16,p17,p18,p19,p20;
    int p21,p22,p23,p24,p25,p26,p27,p28;
    unsigned char p29;
    unsigned char b75;
    unsigned char b76;
    unsigned char p30;
    __declspec(dllimport) virtual ~FBitWriter();
};
struct FOutBunch : public FBitWriter {
    __thiscall FOutBunch(void*, int);
};
struct Conn {
    char pad[0x68];
    int State;
    char pad2[0xe8c - 0x6c];
    void* Channels[1024];
};
struct Chan {
    char pad[0x28];
    Conn* Connection;
    char pad2[0x30 - 0x2c];
    int Closing;
    int ChIndex;
    void __thiscall SendBunch(FOutBunch*, int);
    void __thiscall Close();
};
void Chan::Close() {
    try {
        if (Connection->Channels[ChIndex] != this)
            appFailAssert("a", "f", 0x41);
        if (!Closing && (Connection->State == 3 || Connection->State == 2)) {
            FOutBunch Bunch(this, 1);
            if (Bunch.IsError())
                appFailAssert("b", "f", 0x48);
            if (!Bunch.b75)
                appFailAssert("c", "f", 0x49);
            Bunch.b76 = 1;
            SendBunch(&Bunch, 0);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Chan::Close");
        throw;
    }
}
} // namespace w86_105DC280
