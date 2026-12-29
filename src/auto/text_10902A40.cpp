
class UClass;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;
class FName { public: int Index; };
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, int);
};
class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UClass : public UStruct {};
class URenderDevice {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern __declspec(dllimport) FOutputDeviceError* GError;
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char D_109258BC[];
extern "C" const char D_10921A54[];

extern "C" UObject* __cdecl Construct_URenderDevice(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags) {
    if (!Class->IsChildOf(URenderDevice::StaticClass()))
        appFailAssert(D_109258BC, D_10921A54, 526);
    if (InOuter == (UObject*)-1)
        InOuter = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0);
}
