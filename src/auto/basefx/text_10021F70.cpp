class UPackageMap;
class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticLoadObject(UClass* Class, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
class UClass : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
    friend UClass* LoadUClass(UObject* Outer, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
UClass* LoadUClass(UObject* Outer, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox) {
    return (UClass*)UObject::StaticLoadObject(&UClass::PrivateStaticClass, Outer, Name, Filename, LoadFlags, Sandbox);
}
