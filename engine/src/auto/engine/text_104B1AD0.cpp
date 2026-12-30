class UClass;
class UPackageMap;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticLoadObject(
        UClass* Class, UObject* InOuter, const wchar_t* Name,
        const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
class UClass : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObject* func_104B1AD0(UObject* Outer, const wchar_t* Name, const wchar_t* Filename, unsigned long Flags, UPackageMap* Sandbox) {
    return UObject::StaticLoadObject(UClass::StaticClass(), Outer, Name, Filename, Flags, Sandbox);
}
