class UClass;
class FOutputDevice;
class FOutputDeviceError;
struct FName { int Index; };
class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bCopyTransients);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern UClass D_1093A808;
extern "C" UObject* func_104B3A20(UClass*, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_1093A808, Outer, Name, Flags, 0, (FOutputDevice*)GError, 0, 0);
}
