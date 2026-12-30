class UClass;
class FName { int Index; };
class FOutputDevice;
class FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bIgnoreArchetype);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" extern UClass D_1091E990;
extern "C" UObject* func_10420D30(UClass* /*InClass*/, UObject* InOuter, FName Name, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(&D_1091E990, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
}
