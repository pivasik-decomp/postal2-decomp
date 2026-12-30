extern "C" {
    extern wchar_t D_10651278[];
    extern wchar_t D_10651284[];
}
class FOutputDevice {
public:
    __declspec(dllimport) void Logf(const wchar_t*, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
};
class UClass : public UObject {};
extern UClass D_107DDBD0;
UObject* __cdecl func_10541C90(UObject* Src) {
    if (!Src || !Src->IsA(&D_107DDBD0))
        GError->Logf(D_10651284, Src ? Src->GetFullName(0) : D_10651278, D_107DDBD0.GetName());
    return Src;
}
