/* Engine Shard A Wave 4 - 100.0% zero-alias StaticAllocateObject factory */
class UClass;
class FName { public: int Index; };
class FOutputDevice;
class FOutputDeviceError;
extern __declspec(dllimport) FOutputDeviceError* GError;
class __declspec(dllimport) UObject {
public:
    static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
};
extern "C" UClass D_109325F0;
extern "C" UObject* __cdecl func_10421410(void*, UObject* InOuter, FName InName, unsigned long SetFlags) {
    return UObject::StaticAllocateObject(&D_109325F0, InOuter, InName, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
}
