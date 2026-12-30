class UPackage;
class FOutputDevice;
class FOutputDeviceError;
struct FName { int Index; };
class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UClass : public UStruct {};
class UObject : public UStruct {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, int bCopyTransients);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern UClass D_107E3B68;
extern const char D_10651324[];
extern const char D_1065351C[];

extern "C" UObject* func_104A32F0(UClass* Class, UObject* Outer, FName Name, unsigned long Flags) {
    if (!Class->IsChildOf(&D_107E3B68))
        appFailAssert(D_1065351C, D_10651324, 0x20e);
    if (Outer == (UObject*)-1)
        Outer = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, Outer, Name, Flags, 0, (FOutputDevice*)GError, 0);
}
