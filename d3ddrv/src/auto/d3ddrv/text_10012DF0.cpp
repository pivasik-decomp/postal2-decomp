class UClass;
class FOutputDevice;
class FOutputDeviceError;
class FName {
public:
    int Index;
};

extern "C" int D_10043EB8;

class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bInstance);
};

__declspec(dllimport) extern FOutputDeviceError* GError;

extern "C" UObject* __cdecl func_10012DF0(int Unused, UObject* InOuter, FName Name, unsigned long SetFlags) {
    (void)Unused;
    return UObject::StaticAllocateObject((UClass*)&D_10043EB8, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
}
