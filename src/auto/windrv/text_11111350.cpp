
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
class UClass;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBase) const;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    const wchar_t* GetName() const;
};
class UClass : public UObject {};
extern UClass gTargetClass;
extern "C" UObject* __cdecl func_11111350(UObject* Src) {
    if (Src && Src->IsA(&gTargetClass))
        return Src;
    GError->Logf(L"Cast of %s to %s failed", Src ? Src->GetFullName(0) : L"NULL", gTargetClass.GetName());
    return Src;
}
