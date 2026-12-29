/* Batch 234 - StaticAllocateObject wrapper (41 B) */
class UClass;
class FOutputDevice;
class FOutputDeviceError;
class FName { public: int Index; };
class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bReset
    );
};
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" UClass D_1093A808;
extern "C" UObject* __cdecl func_104B3A20(UClass* Unused, UObject* InOuter, FName Name, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(
        &D_1093A808, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0
    );
}
