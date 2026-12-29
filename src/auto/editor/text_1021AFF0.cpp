
class UClass;
class UPackageMap;
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticLoadObject(UClass*, UObject*, const wchar_t*, const wchar_t*, unsigned long, UPackageMap*);
};
class UClass {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
extern "C" UObject* __cdecl func_1021AFF0(UObject* Outer, const wchar_t* Name, const wchar_t* Filename, unsigned long LoadFlags, UPackageMap* Sandbox) {
    return UObject::StaticLoadObject(UClass::StaticClass(), Outer, Name, Filename, LoadFlags, Sandbox);
}
