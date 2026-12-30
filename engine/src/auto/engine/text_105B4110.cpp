class FName {
public:
    int Index;
};

class UClass;
class UPackage;
class FOutputDevice;
class FOutputDeviceError;

class __declspec(dllimport) UStruct {
public:
    int IsChildOf(const UStruct* SomeBase) const;
};

class __declspec(dllimport) UObject {
public:
    static UPackage* __cdecl GetTransientPackage();
    static UObject* __cdecl StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, int bCopyTransients);
};

__declspec(dllimport) extern FOutputDeviceError* GError;
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

extern "C" {
    extern const UStruct D_1093BD30;
    extern const char D_10651324[];
    extern const char D_1065351C[];
}

extern "C" UObject* __cdecl func_105B4110(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags) {
    if (!((const UStruct*)Class)->IsChildOf(&D_1093BD30)) {
        appFailAssert(D_1065351C, D_10651324, 0x20e);
    }
    if (InOuter == (UObject*)-1) {
        InOuter = (UObject*)UObject::GetTransientPackage();
    }
    return UObject::StaticConstructObject(Class, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0);
}
