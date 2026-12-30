
class UClass;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;
class FName { public: int Index; };
class __declspec(dllimport) UStruct {
public:
    int IsChildOf(const UStruct* SomeBase) const;
};
class __declspec(dllimport) UClass : public UStruct {};
class __declspec(dllimport) URenderDevice {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) UObject {
public:
    static UPackage* GetTransientPackage();
    static UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, int SubobjectRootOffset);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" UObject* __cdecl func_11113D10(UClass* Class, UObject* Outer, FName Name, unsigned long Flags) {
    if (!Class->IsChildOf(URenderDevice::StaticClass()))
        appFailAssert("Class->IsChildOf(T::StaticClass())", "UnObjBas.h", 0x20e);
    if (Outer == (UObject*)-1)
        Outer = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, Outer, Name, Flags, 0, (FOutputDevice*)GError, 0);
}
