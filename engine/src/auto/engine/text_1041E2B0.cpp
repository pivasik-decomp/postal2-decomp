class UClass;
class FName { int Index; };
class FOutputDevice;
class FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bIgnoreArchetype);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" extern UClass D_107BEF78;
extern "C" UObject* func_1041E2B0(UClass* /*InClass*/, UObject* InOuter, FName Name, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(&D_107BEF78, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
}
