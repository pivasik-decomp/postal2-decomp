class UPackage;
class UClass;
class FName { public: int i; };
class FOutputDevice;
class FOutputDeviceError;
class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, int bCopyTransients);
};
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern FOutputDeviceError* GError;
extern "C" int D_107DFA00;
extern "C" const char D_10651324[];
extern "C" const char D_1065351C[];
extern "C" UObject* __cdecl func_10531D60(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags) {
    if (!((UStruct*)Class)->IsChildOf((const UStruct*)&D_107DFA00))
        appFailAssert(D_1065351C, D_10651324, 526);
    if (InOuter == (UObject*)-1)
        InOuter = (UObject*)UObject::GetTransientPackage();
    return UObject::StaticConstructObject(Class, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0);
}
