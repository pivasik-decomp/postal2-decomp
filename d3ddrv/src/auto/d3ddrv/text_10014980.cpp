extern "C" {
    extern const char D_1002E624[];
    extern const char D_1002F754[];
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);

class FName {};
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
__declspec(dllimport) extern FOutputDeviceError* GError;

class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UClass : public UStruct {};
class UPackage {};
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage(void);
    __declspec(dllimport) static UObject* StaticConstructObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned int SetFlags,
        UObject* Template, FOutputDevice* Error, int bCopyTransients);
};
class UOpacityModifier : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass(void);
};

extern "C" UObject* __cdecl func_10014980(UClass* Class, UObject* Outer, FName Name, unsigned int Flags) {
    if (!Class->IsChildOf(UOpacityModifier::StaticClass()))
        appFailAssert(D_1002F754, D_1002E624, 0x20e);
    if (Outer == (UObject*)-1)
        Outer = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, Outer, Name, Flags, 0, GError, 0);
}
