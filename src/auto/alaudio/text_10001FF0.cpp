/* 23 functions from 0x10001FF0 to 0x100027F0, found by Ghidra. */
#include "common.h"

class UClass;
class APlayerController {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class ASceneManager {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class ASongThing {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class AVolume {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
class AZoneInfo {
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
#include "ghidra.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000EF9C[];
extern const wchar_t D_1000F6AC[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" __declspec(noreturn) void __stdcall func_1000B830(int, int);

struct S_10001FF0 {
    void func_10002860(void);
};
struct C_10002010 {
    char pad0[0xE4];
    int unkE4;
    int func_10002010(void);
};


void func_10001FF0(S_10001FF0 *p) {
    if (p != NULL) {
        p->func_10002860();
    }
}

int C_10002010::func_10002010(void) {
    return unkE4;
}

int func_10002200(void) {
    extern int D_100151C8;
    return (int)&D_100151C8;
}

int __stdcall func_10002210(int a0, int a1, int a2) {
    extern int D_100151B8;
    D_100151B8 = a0;
    return 1;
}

void* func_10002270(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), APlayerController::StaticClass()))
        return object;
    return 0;
}

void* func_100022B0(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), ASceneManager::StaticClass()))
        return object;
    return 0;
}

void* func_100022F0(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), ASongThing::StaticClass()))
        return object;
    return 0;
}

void* func_10002330(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), AVolume::StaticClass()))
        return object;
    return 0;
}

void* func_10002370(void* object)
{
    struct ClassTest
    {
        static __forceinline int IsA(UClass* cls, UClass* target)
        {
            for (; cls; cls = *reinterpret_cast<UClass**>(reinterpret_cast<char*>(cls) + 0x28))
                if (cls == target) return 1;
            return target == 0;
        }
    };
    if (object && ClassTest::IsA(*reinterpret_cast<UClass**>(static_cast<char*>(object) + 0x24), AZoneInfo::StaticClass()))
        return object;
    return 0;
}

longdouble func_100023E0(float *param_1, float *param_2, float param_3)
{
  return (longdouble)((*param_2 - *param_1) * param_3 + *param_1);
}

#pragma optimize("t", on)
#pragma optimize("y", off)
float func_10002410(float x, float y) {
    return x >= y ? x : y;
}
#pragma optimize("", on)

#pragma optimize("y", on)
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
#pragma comment(linker, "/alternatename:___CxxThrowException@8=__CxxThrowException@8")
extern "C" void __stdcall __CxxThrowException(void *, void *);
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
#pragma comment(linker, "/alternatename:___CxxThrowException@8=__CxxThrowException@8")
void __stdcall func_1000B830(void *, void *);
void func_1000268B(void) {
    appUnwindf(D_1000F6AC, D_1000D568);
    func_1000B830(0, 0);
}
float func_100026B0(float x) {
    return x * x;
}
#pragma optimize("", on)

void func_100027D4(void) {
    appUnwindf(D_1000D568, D_1000EF9C);
    func_1000B830(0, 0);
    __assume(0);
}
