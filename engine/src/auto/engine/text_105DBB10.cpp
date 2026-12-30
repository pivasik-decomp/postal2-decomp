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

class __declspec(dllimport) UProperty : public UObject {
public:
    static UClass* __cdecl StaticClass();
};

__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" {
    extern const wchar_t D_10651278[];
    extern const wchar_t D_10651284[];
}

extern "C" UProperty* __cdecl func_105DBB10(UObject* Src) {
    if (!Src || !Src->IsA(UProperty::StaticClass())) {
        const wchar_t* Name = Src ? Src->GetFullName(0) : D_10651278;
        ((FOutputDevice*)GError)->Logf(D_10651284, Name, ((UObject*)UProperty::StaticClass())->GetName());
    }
    return (UProperty*)Src;
}
