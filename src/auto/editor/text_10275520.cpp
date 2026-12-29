class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
};
class UClass : public UObject {};
class UArrayProperty { public: __declspec(dllimport) static UClass* StaticClass(); };
class FOutputDevice { public: __declspec(dllimport) void Logf(const wchar_t*, ...); };
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
extern const wchar_t D_102C23C4[], D_102C23D0[];
UObject* func_10275520(UObject* Src) {
    const wchar_t* Name;
    if (Src) {
        int ok = Src->IsA(UArrayProperty::StaticClass());
        if (ok) return Src;
        Name = Src->GetFullName((wchar_t*)ok);
    } else {
        Name = D_102C23C4;
    }
    GError->Logf(D_102C23D0, Name, UArrayProperty::StaticClass()->GetName());
    return Src;
}
