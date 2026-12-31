class UClass;
class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBaseClass) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* GetName() const;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" UClass D_107DD6C8;
extern "C" const wchar_t D_10651278[];
extern "C" const wchar_t D_10651284[];
extern "C" UObject* func_103DAF00(UObject* Src) {
    if (!Src || !Src->IsA(&D_107DD6C8)) {
        GError->Logf(D_10651284, Src ? Src->GetFullName(0) : D_10651278, ((UObject*)&D_107DD6C8)->GetName());
    }
    return Src;
}
