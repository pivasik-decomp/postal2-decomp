extern "C" const char D_10651324[];
extern "C" const char D_1065351C[];
class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UClass : public UStruct {};
extern "C" UClass D_107DB778;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;
class FName {
public:
    int Index;
    FName(int i) : Index(i) {}
};
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern FOutputDeviceError* GError;
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, int bCopyTransientsFromClassDefaults);
};
extern "C" UObject* __cdecl func_104C2020(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags) {
    if (!Class->IsChildOf(&D_107DB778))
        appFailAssert(D_1065351C, D_10651324, 0x20e);
    if (InOuter == (UObject*)-1)
        InOuter = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0);
}
