/* Batch 234 - LoadObject<UClass> (36 B) */
class UPackageMap;
class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticLoadObject(
        UClass* Class, UObject* InOuter, const wchar_t* Name,
        const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox
    );
};
class UClass {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObject* __cdecl func_104B1AD0(
    UObject* InOuter, const wchar_t* Name,
    const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox
) {
    return UObject::StaticLoadObject(
        UClass::StaticClass(), InOuter, Name, Filename, LoadFlags, Sandbox
    );
}
