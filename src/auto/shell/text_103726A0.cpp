// --- repacked from src/auto/shell/w85_103726A0.cpp (0x103726A0) ---
struct __declspec(dllimport) FString {
    void* Data; int Num; int Max;
    ~FString();
    const wchar_t* operator*() const;
    FString& operator+=(const wchar_t*);
    static FString __cdecl Printf(const wchar_t* Fmt, ...);
};
struct __declspec(dllimport) UMatSubAction {
    char pad[0x58]; float A, B;
    virtual FString GetStatString();
};
struct WObj : public UMatSubAction { FString Call(); };
FString WObj::Call() {
    try {
        FString S = UMatSubAction::GetStatString();
        S += *FString::Printf(L"%.1f %.1f", A * 100.0f, B * 100.0f);
        return S;
    } catch (wchar_t* Err) { throw Err; }
}
