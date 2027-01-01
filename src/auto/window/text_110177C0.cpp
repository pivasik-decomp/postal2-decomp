// --- repacked from Worker 6 w92 Batch 55 (0x110177C0) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const wchar_t D_110512AC[];
    extern const wchar_t D_1104FDC0[];
    extern const wchar_t D_1104FE2C[];
    extern const wchar_t D_110512E0[];
    extern const wchar_t D_11051340[];
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const wchar_t*, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
struct FString {
    void* Data; int Num; int Max;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) int __thiscall Len() const;
    __declspec(dllimport) FString __thiscall Mid(int Start, int Count) const;
    __declspec(dllimport) int __thiscall operator==(const wchar_t* Other) const;
};

struct S {
    int __thiscall D_11001B68(FString*, float*, int);
    int __thiscall Eval(FString Str, float* Out);
};
int __thiscall S::Eval(FString Str, float* Out) {
    try {
        int Depth = 0;
        for (int i = 0; i < Str.Len(); i++) {
            if (Str.Mid(i, 1) == D_1104FDC0) Depth++;
            if (Str.Mid(i, 1) == D_1104FE2C) Depth--;
        }
        float Res;
        if (Depth != 0) {
            GLog->Logf(D_110512E0);
            Res = 0.0f;
        } else {
            if (!D_11001B68(&Str, &Res, 0)) {
                GLog->Logf(D_11051340);
                Res = 0.0f;
            }
        }
        *Out = Res;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_110512AC); throw; }
    return 1;
}
