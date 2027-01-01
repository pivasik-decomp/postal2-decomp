/* 2 functions from 0x103CF700 to 0x103CF7ED, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 6 (0x103CF700) ---
namespace c2w6_103cf700 {
class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    void* Data; int Num; int Max;
};
template<class T> struct TArray : public FArray {
    TArray() : FArray() {}
    ~TArray() {}
};
struct FMap {
    TArray<int> Pairs;
    FMap() : Pairs() {}
    ~FMap() {}
};
FMap gMap;
} // namespace c2w6_103cf700

// --- repacked from Worker 2 c2_top Wave 6 (0x103CF810) ---
namespace c2w6_103cf810 {
struct FGuid {
    __declspec(dllimport) FGuid(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
    unsigned long A, B, C, D;
};
enum ENativeConstructor { EC_NativeConstructor = 0 };
class __declspec(dllimport) UObject {
public:
    static class UClass* StaticClass();
    static const wchar_t* StaticConfigName();
    static void InternalConstructor(void* X);
    void StaticConstructor();
};
class __declspec(dllimport) UOther : public UObject {
public:
    static class UClass* StaticClass();
};
class __declspec(dllimport) UClass {
public:
    UClass(
        ENativeConstructor,
        unsigned long InSize,
        unsigned long InClassFlags,
        UClass* InSuperClass,
        UClass* InWithinClass,
        FGuid InGuid,
        const wchar_t* InName,
        const wchar_t* InPackageName,
        const wchar_t* InConfigName,
        unsigned long InFlags,
        void (*InClassConstructor)(void*),
        void (UObject::*InClassStaticConstructor)()
    );
    ~UClass();
};
void InternalConstructor(void* X);
UClass GStaticClass(
    EC_NativeConstructor,
    0x2C,
    0x0,
    UObject::StaticClass(),
    UOther::StaticClass(),
    FGuid(0, 0, 0, 0),
    L"MyClass",
    L"Engine",
    UObject::StaticConfigName(),
    0x04084004,
    InternalConstructor,
    &UObject::StaticConstructor
);
} // namespace c2w6_103cf810
