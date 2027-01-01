// --- repacked from Worker 6 w92 Batch 55 (0x110197B0) ---
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const wchar_t D_110516D0[];
    extern const wchar_t D_1104BB94[];
    extern const char D_1105170C[];
    extern const char D_11051730[];
    extern const char D_11051718[];
    extern const char D_11051758[];
    extern const char D_11051740[];
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const char*, const wchar_t*, const wchar_t*);
struct UObject {
    __declspec(dllimport) const wchar_t* __thiscall GetName() const;
};
struct FString {
    void* Data; int Num; int Max;
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) int __thiscall Len() const;
    __declspec(dllimport) static FString __cdecl Printf(const wchar_t* Fmt, ...);
};
struct S {
    char pad[0x3c];
    FString Caption;  // 0x3c
    int pad1;         // 0x48
    UObject* pObj;    // 0x4c
    char pad2[0x08];
    int bFlag;        // 0x58
    UObject** ObjPtr; // 0x5c
    int Count;        // 0x60
    FString __thiscall GetCaption();
};
FString __thiscall S::GetCaption() {
    try {
        if (Caption.Len()) {
            return Caption;
        }
        if (!pObj) {
            return LocalizeGeneral(D_1105170C, D_1104BB94, 0);
        }
        int n = Count;
        if (n == 1) {
            const char* Key = bFlag ? D_11051718 : D_11051730;
            return FString::Printf(LocalizeGeneral(Key, D_1104BB94, 0), (*ObjPtr)->GetName());
        } else {
            const char* Key = bFlag ? D_11051740 : D_11051758;
            return FString::Printf(LocalizeGeneral(Key, D_1104BB94, 0), pObj->GetName(), n);
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_110516D0); throw; }
}
