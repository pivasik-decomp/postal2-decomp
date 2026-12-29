
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;
class FName {
public:
    int Index;
    FName(int i) : Index(i) {}
};
class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UClass : public UStruct {};
class UPackage;
class UObject {
public:
    __declspec(dllimport) static UPackage* __cdecl GetTransientPackage();
    __declspec(dllimport) static UObject* __cdecl StaticConstructObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, int);
};
class UAnimNotify_Script : public UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
};
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" const char D_102BDAD0[];
extern "C" const char D_102BDFA0[];
extern "C" UObject* __cdecl func_1024C270(UClass* Class, UObject* Outer, FName Name, unsigned long SetFlags) {
    if (!Class->IsChildOf(UAnimNotify_Script::StaticClass()))
        appFailAssert(D_102BDFA0, D_102BDAD0, 0x20e);
    if (Outer == (UObject*)-1)
        Outer = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, Outer, Name, SetFlags, 0, GError, 0);
}
