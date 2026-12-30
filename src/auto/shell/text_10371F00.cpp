
class UClass;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;
class FName { public: int Index; };
class UStruct {
public:
    char pad[0x28];
    UStruct* SuperField;
    int IsChildOf(const UStruct* SomeBase) const {
        for (const UStruct* Struct = this; Struct; Struct = Struct->SuperField)
            if (Struct == SomeBase)
                return 1;
        return 0;
    }
};
class UClass : public UStruct {};
class __declspec(dllimport) UFinalBlend {
public:
    static UClass PrivateStaticClass;
};
class __declspec(dllimport) UObject {
public:
    static UPackage* GetTransientPackage();
    static UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, int SubobjectRootOffset);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" UObject* __cdecl func_10371F00(UClass* Class, UObject* Outer, FName Name, unsigned long Flags) {
    if (!Class->IsChildOf((const UStruct*)&UFinalBlend::PrivateStaticClass))
        appFailAssert("Class->IsChildOf(T::StaticClass())", "UnObjBas.h", 0x20e);
    if (Outer == (UObject*)-1)
        Outer = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, Outer, Name, Flags, 0, (FOutputDevice*)GError, 0);
}
