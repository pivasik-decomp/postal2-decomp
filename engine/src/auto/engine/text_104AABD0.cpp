
struct __declspec(dllimport) FOutputDevice {
    void Logf(const wchar_t* Fmt, ...);
};
struct __declspec(dllimport) FOutputDeviceError {};
__declspec(dllimport) extern FOutputDeviceError* GError;
struct UClass;
struct __declspec(dllimport) UObject {
    int IsA(UClass* SomeBaseClass) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* GetName() const;
};
extern "C" UClass _D_107D9A38;
extern "C" const wchar_t _D_10651278[];
extern "C" const wchar_t _D_10651284[];
extern "C" UObject* __cdecl func_104AABD0(UObject* Src) {
    if (!Src || !Src->IsA(&_D_107D9A38)) {
        const wchar_t* SrcName = Src ? Src->GetFullName(0) : _D_10651278;
        ((FOutputDevice*)GError)->Logf(_D_10651284, SrcName, ((UObject*)&_D_107D9A38)->GetName());
    }
    return Src;
}
