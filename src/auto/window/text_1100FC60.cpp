class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
};
class UClass : public UObject {};
class UObjectProperty { public: __declspec(dllimport) static UClass* StaticClass(); };
class FOutputDevice { public: __declspec(dllimport) void Logf(const wchar_t*, ...); };
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
extern const wchar_t D_1104EB7C[], D_1104EB88[];
UObject* func_1100FC60(UObject* Src) {
    const wchar_t* Name;
    if (Src) {
        int ok = Src->IsA(UObjectProperty::StaticClass());
        if (ok) return Src;
        Name = Src->GetFullName((wchar_t*)ok);
    } else {
        Name = D_1104EB7C;
    }
    GError->Logf(D_1104EB88, Name, UObjectProperty::StaticClass()->GetName());
    return Src;
}
