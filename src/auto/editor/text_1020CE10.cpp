class UClass;
class FName { public: int idx; };
class FOutputDevice;
class FOutputDeviceError;
__declspec(dllimport) extern FOutputDeviceError* GError;
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(
        UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
};
extern "C" {
    extern UClass D_10337C38;
    UObject* __cdecl func_1020CE10(int, UObject* Outer, FName Name, unsigned long Flags) {
        return UObject::StaticAllocateObject(
            &D_10337C38, Outer, Name, Flags, 0, (FOutputDevice*)GError, 0, 0);
    }
}
