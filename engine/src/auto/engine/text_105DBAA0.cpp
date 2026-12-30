class UClass;
class FOutputDeviceError;

class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};

class __declspec(dllimport) UObject {
public:
    int IsA(UClass* SomeBase) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* GetName() const;
};

__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" {
    extern UClass D_107C30E0;
    extern const wchar_t D_10651278[];
    extern const wchar_t D_10651284[];
}

extern "C" UObject* __cdecl func_105DBAA0(UObject* Src) {
    if (!Src || !Src->IsA(&D_107C30E0)) {
        const wchar_t* Name = Src ? Src->GetFullName(0) : D_10651278;
        ((FOutputDevice*)GError)->Logf(D_10651284, Name, ((UObject*)&D_107C30E0)->GetName());
    }
    return Src;
}
