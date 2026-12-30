class FName { public: int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UClass;
__declspec(dllimport) extern FOutputDeviceError* GError;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int bReset);
};
extern "C" UClass D_10751340;
extern "C" UObject* func_107433D0(unsigned int Size, UObject* InOuter, FName Name, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(&D_10751340, InOuter, Name, SetFlags, 0, GError, 0, 0);
}
