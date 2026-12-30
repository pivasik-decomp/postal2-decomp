// --- repacked from src/auto/engine/text_105E1320.cpp (0x105E1320) ---
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;

class __declspec(dllimport) UObject {
public:
    int IsA(class UClass* SomeBaseClass) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* GetName() const;
};
class UClass : public UObject {};

extern UClass D_109426B0;
extern const wchar_t D_10651278[];
extern const wchar_t D_10651284[];

extern "C" UObject* __cdecl func_105E1320(UObject* Src) {
    if (!Src || !Src->IsA(&D_109426B0)) {
        GError->Logf(D_10651284, Src ? Src->GetFullName(0) : D_10651278, D_109426B0.GetName());
    }
    return Src;
}
