class UClass;
class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError;
__declspec(dllimport) extern FOutputDeviceError* GError;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    const wchar_t* GetName() const;
};
class FOutputDeviceError : public FOutputDevice {};
extern "C" UClass _D_107D9A38;
extern "C" UObject* __cdecl func_104AABD0(UObject* Src) {
    if (!Src || !Src->IsA(&_D_107D9A38)) {
        const wchar_t* SrcName = Src ? Src->GetFullName(0) : L"NULL";
        const wchar_t* ClsName = ((UObject*)&_D_107D9A38)->GetName();
        GError->Logf(L"Cast of %s to %s failed", SrcName, ClsName);
    }
    return Src;
}
