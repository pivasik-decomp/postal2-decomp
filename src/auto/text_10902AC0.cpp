
class UClass;
class UPackageMap;
class __declspec(dllimport) UObject {
public:
    static UClass* StaticLoadClass(UClass* BaseClass, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
class URenderDevice : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
UClass* LoadRenderDev(UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox) {
    return UObject::StaticLoadClass(URenderDevice::StaticClass(), InOuter, Name, Filename, LoadFlags, Sandbox);
}
