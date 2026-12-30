class UClass;
class UPackageMap;
extern "C" UClass D_107DC3A0;
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticLoadObject(UClass* Class, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox);
};
extern "C" UObject* __cdecl func_104C21A0(UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox) {
    return UObject::StaticLoadObject(&D_107DC3A0, InOuter, Name, Filename, LoadFlags, Sandbox);
}
