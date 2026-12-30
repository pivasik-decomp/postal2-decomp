typedef unsigned long DWORD;

class UClass;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;

class FName {
public:
    int Index;
};

class UStruct {
public:
    __declspec(dllimport) int IsChildOf(const UStruct* SomeBase) const;
};

class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, DWORD SetFlags, UObject* Template, FOutputDevice* Error, int bLoad);
};

__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern FOutputDeviceError* GError;

extern "C" {
extern UClass _D_107D8108;
extern const char _D_10651324[];
extern const char _D_1065351C[];

UObject* __cdecl func_104B8A40(UClass* Class, UObject* InOuter, FName Name, DWORD SetFlags) {
    if (!((UStruct*)Class)->IsChildOf((const UStruct*)&_D_107D8108)) {
        appFailAssert(_D_1065351C, _D_10651324, 0x20e);
    }
    if (InOuter == (UObject*)-1) {
        InOuter = (UObject*)UObject::GetTransientPackage();
    }
    return UObject::StaticConstructObject(Class, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0);
}
}
