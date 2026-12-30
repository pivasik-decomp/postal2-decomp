
class UClass;
class FName { public: int Index; };
class FOutputDevice;
class FOutputDeviceError;
extern __declspec(dllimport) FOutputDeviceError* GError;
extern UClass g_cls;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(
        UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags,
        UObject* Template, FOutputDevice* Error, UObject* SubObjectRoot, int bUseStatic);
};
extern "C" UObject* __cdecl alloc_fn(UClass* /*unused*/, UObject* Outer, FName Name, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(&g_cls, Outer, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
}
