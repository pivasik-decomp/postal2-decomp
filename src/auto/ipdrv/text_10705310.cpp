// --- repacked from src/auto/ipdrv/w81_10705310.cpp (0x10705310) ---
enum EFindName { FNAME_Add = 1 };
enum ECppProperty { EC_CppProperty = 0 };
enum EObjectFlags { RF_Public = 0x00000004 };
struct __declspec(dllimport) FName {
    int Index;
    FName(const wchar_t* Name, EFindName FindType = FNAME_Add);
};
class UClass;
class FOutputDevice;
class __declspec(dllimport) FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    char pad0[0x24];
    UClass* Class;
    UClass* GetClass() const { return Class; }
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int a8);
};
extern "C" __declspec(dllimport) FOutputDeviceError* GError;
class __declspec(dllimport) UStrPropertyBase {
public:
    virtual void v0();
    UStrPropertyBase(ECppProperty, int InOffset, const wchar_t* InCategory, unsigned long InFlags);
};
class __declspec(dllimport) UIntPropertyBase {
public:
    virtual void v0();
    UIntPropertyBase(ECppProperty, int InOffset, const wchar_t* InCategory, unsigned long InFlags);
};
class __declspec(dllimport) UBoolPropertyBase {
public:
    virtual void v0();
    UBoolPropertyBase(ECppProperty, int InOffset, const wchar_t* InCategory, unsigned long InFlags);
};
class __declspec(dllimport) UStrPropertyCls {
    static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class __declspec(dllimport) UIntPropertyCls {
    static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class __declspec(dllimport) UBoolPropertyCls {
    static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class UStrProperty : public UStrPropertyBase {
public:
    UStrProperty(ECppProperty Cpp, int InOffset, const wchar_t* InCategory, unsigned long InFlags)
        : UStrPropertyBase(Cpp, InOffset, InCategory, InFlags) {}
    static void* operator new(unsigned int, UObject* InOuter, FName Name, unsigned long SetFlags) {
        return UObject::StaticAllocateObject(UStrPropertyCls::StaticClass(), InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
    }
};
class UIntProperty : public UIntPropertyBase {
public:
    UIntProperty(ECppProperty Cpp, int InOffset, const wchar_t* InCategory, unsigned long InFlags)
        : UIntPropertyBase(Cpp, InOffset, InCategory, InFlags) {}
    static void* operator new(unsigned int, UObject* InOuter, FName Name, unsigned long SetFlags) {
        return UObject::StaticAllocateObject(UIntPropertyCls::StaticClass(), InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
    }
};
class UBoolProperty : public UBoolPropertyBase {
public:
    UBoolProperty(ECppProperty Cpp, int InOffset, const wchar_t* InCategory, unsigned long InFlags)
        : UBoolPropertyBase(Cpp, InOffset, InCategory, InFlags) {}
    static void* operator new(unsigned int, UObject* InOuter, FName Name, unsigned long SetFlags) {
        return UObject::StaticAllocateObject(UBoolPropertyCls::StaticClass(), InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
    }
};
class UMyClass : public UObject {
public:
    void StaticConstructor();
};
void UMyClass::StaticConstructor() {
    try {
        new((UObject*)GetClass(), L"Prop1", RF_Public) UStrProperty(EC_CppProperty, 0x454, L"Cat", 0x4000);
        new((UObject*)GetClass(), L"Prop2", RF_Public) UIntProperty(EC_CppProperty, 0x460, L"Cat", 0x4000);
        new((UObject*)GetClass(), L"Prop3", RF_Public) UStrProperty(EC_CppProperty, 0x34, L"Cat", 0x4000);
        new((UObject*)GetClass(), L"Prop4", RF_Public) UBoolProperty(EC_CppProperty, 0x40, L"Cat", 0x4000);
    } catch (wchar_t* Error) {
        throw Error;
    }
}
