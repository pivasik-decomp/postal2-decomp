// --- repacked from src/auto/windrv/w82_11112BC0.cpp (0x11112BC0) ---
enum EFindName { FNAME_Add = 1 };
enum ECppProperty { EC_CppProperty = 0 };
enum EObjectFlags { RF_Public = 0x00000004 };
struct __declspec(dllimport) FName {
    int Index;
    FName(const wchar_t* Name, EFindName FindType = FNAME_Add);
};
class UClass;
class __declspec(dllimport) UObject {
public:
    UClass* GetClass() const;
};
class UClass : public UObject {};
class __declspec(dllimport) UBoolPropertyBase {
public:
    virtual void v0();
    char pad[0x6c];
    UBoolPropertyBase(ECppProperty, int InOffset, const wchar_t* InCategory, unsigned long InFlags);
    static void* operator new(unsigned int, UObject* InOuter, FName Name, unsigned long SetFlags);
};
class __declspec(dllimport) UFloatPropertyBase {
public:
    virtual void v0();
    char pad[0x68];
    UFloatPropertyBase(ECppProperty, int InOffset, const wchar_t* InCategory, unsigned long InFlags);
    static void* operator new(unsigned int, UObject* InOuter, FName Name, unsigned long SetFlags);
};
class UBoolProperty : public UBoolPropertyBase {
public:
    UBoolProperty(ECppProperty C, int O, const wchar_t* Cat, unsigned long F) : UBoolPropertyBase(C, O, Cat, F) {}
};
class UFloatProperty : public UFloatPropertyBase {
public:
    UFloatProperty(ECppProperty C, int O, const wchar_t* Cat, unsigned long F) : UFloatPropertyBase(C, O, Cat, F) {}
};
class UMyWin : public UObject {
public:
    void StaticConstructor();
};
void UMyWin::StaticConstructor() {
    try {
        new(GetClass(), L"Prop1", RF_Public) UBoolProperty(EC_CppProperty, 0x8c, L"Cat", 0x4000);
        new(GetClass(), L"Prop2", RF_Public) UBoolProperty(EC_CppProperty, 0x90, L"Cat", 0x4000);
        new(GetClass(), L"Prop3", RF_Public) UBoolProperty(EC_CppProperty, 0x94, L"Cat", 0x4000);
        new(GetClass(), L"Prop4", RF_Public) UFloatProperty(EC_CppProperty, 0x98, L"Cat", 0x4000);
        new(GetClass(), L"Prop5", RF_Public) UFloatProperty(EC_CppProperty, 0x9c, L"Cat", 0x4000);
        new(GetClass(), L"Prop6", RF_Public) UBoolProperty(EC_CppProperty, 0xa0, L"Cat", 0x4000);
    } catch (wchar_t* Err) {
        throw Err;
    }
}
