/* 1055C6A0 */
// --- repacked from Worker 3 Wave 4 (0x1055C6A0, 0x1055C790, 0x1055C880, 0x1055CB10, 0x1055CC00, 0x1055CCD0) ---
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FString(const wchar_t* In);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator+=(const wchar_t* Str);
    __declspec(dllimport) const wchar_t* operator*() const;
    __declspec(dllimport) static FString __cdecl Printf(const wchar_t* Fmt, ...);
};
class FName {
public:
    int Index;
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct FNode55C {
    unsigned char pad0[0x34];
    unsigned char Mode34;
    unsigned char pad1[0x50 - 0x35];
    union {
        struct { float F50; float F54; };
        struct { unsigned char B50; unsigned char B51; unsigned char B52; unsigned char padB; unsigned int Flags54; };
        FName Name50;
    };
    FString __thiscall BaseDesc();
    FString __thiscall Desc6A0();
    FString __thiscall Desc790();
    FString __thiscall Desc880();
    FString __thiscall DescB10();
    FString __thiscall DescC00();
    FString __thiscall DescCD0();
};
FString __thiscall FNode55C::Desc6A0() {
    FString Out = BaseDesc();
    Out += *FString::Printf(L"fmt6a0", F50, F54);
    return Out;
}
FString __thiscall FNode55C::Desc790() {
    FString Out = BaseDesc();
    Out += *FString::Printf(L"fmt790", (Flags54 & 1) ? L"yes" : L"no", B52, B51, B50);
    return Out;
}
FString __thiscall FNode55C::Desc880() {
    FString Out = BaseDesc();
    Out += *FString::Printf(L"fmt880", F50, F54);
    return Out;
}
FString __thiscall FNode55C::DescB10() {
    FString Out = BaseDesc();
    Out += *FString::Printf(L"fmtb10", F50, F54);
    return Out;
}
FString __thiscall FNode55C::DescC00() {
    FString Out = BaseDesc();
    Out += *FString::Printf(L"fmtc00", *Name50);
    return Out;
}
FString __thiscall FNode55C::DescCD0() {
    if (Mode34 == 0)
        return FString(L"m0");
    else if (Mode34 == 1)
        return FString(L"m1");
    else if (Mode34 == 2)
        return FString(L"m2");
    else if (Mode34 == 3)
        return FString(L"m3");
    else {
        appFailAssert("0", "UnChan.cpp", 0x31b);
        return FString(L"md");
    }
}
