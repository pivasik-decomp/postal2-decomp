class __declspec(dllimport) FOutputDevice {
public:
    void __cdecl Logf(const wchar_t* Fmt, ...);
};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;

class __declspec(dllimport) UObject {
public:
    int IsA(class UClass* SomeBase) const;
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* GetName() const;
};
class UClass : public UObject {};
class __declspec(dllimport) UProperty : public UObject {
public:
    static UClass* __cdecl StaticClass();
};

extern const wchar_t D_10651278[];
extern const wchar_t D_10651284[];

extern "C" UProperty* __cdecl func_105DBB10(UObject* Src) {
    if (!Src || !Src->IsA(UProperty::StaticClass())) {
        GError->Logf(D_10651284, Src ? Src->GetFullName(0) : D_10651278, UProperty::StaticClass()->GetName());
    }
    return (UProperty*)Src;
}
