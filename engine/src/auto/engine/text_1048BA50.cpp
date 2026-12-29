class UClass;
class FName { public: int i; };
class FOutputDevice;
class FOutputDeviceError;
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" int D_1093F660;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
};
extern "C" UObject* __cdecl func_1048BA50(int unused, UObject* a, FName b, unsigned long c) {
    return UObject::StaticAllocateObject((UClass*)&D_1093F660, a, b, c, 0, (FOutputDevice*)GError, 0, 0);
}
