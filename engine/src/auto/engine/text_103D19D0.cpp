/* 4 functions from 0x103D19D0 to 0x103D1BBA, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 47 (zero-0xcc UClass ctors) ---
inline void* operator new(unsigned int, void* p) { return p; }
namespace W47 {
typedef unsigned long DWORD;
enum ENativeConstructor { EC_NativeConstructor = 0 };
struct __declspec(dllimport) FGuid {
    DWORD A, B, C, D;
    FGuid(DWORD InA, DWORD InB, DWORD InC, DWORD InD);
};
class UClass;
class __declspec(dllimport) UObject {
public:
    static UClass* StaticClass();
    static const wchar_t* StaticConfigName();
    static void InternalConstructor(void* X);
    void StaticConstructor();
};
class __declspec(dllimport) UOther {
public:
    static UClass* StaticClass();
};
class __declspec(dllimport) UClass {
public:
    UClass(
        ENativeConstructor,
        DWORD InSize,
        DWORD InClassFlags,
        UClass* InSuperClass,
        UClass* InWithinClass,
        FGuid InGuid,
        const wchar_t* InName,
        const wchar_t* InPackage,
        const wchar_t* InConfigName,
        DWORD InFlags,
        void (*InClassConstructor)(void*),
        void (UObject::*InClassStaticConstructor)()
    );
    ~UClass();
};
class ULocal : public UObject {
public:
    void StaticConstructor();
};
extern UClass g_target;
extern UClass g_super;
extern void local_ic(void*);
extern const wchar_t g_name[];
extern const wchar_t g_pkg[];
} // namespace W47
extern "C" int atexit(void (__cdecl *)(void));
extern "C" void w47_dtor_stub(void);

// --- repacked from Worker 4 Wave 47 (0x103D0030) ---
extern "C" void __cdecl w47_func_103D0030() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x2c, 0x1,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::UObject::InternalConstructor, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D0860) ---
extern "C" void __cdecl w47_func_103D0860() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x28, 0x0,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D0F00) ---
extern "C" void __cdecl w47_func_103D0F00() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x2c, 0x0,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1360) ---
extern "C" void __cdecl w47_func_103D1360() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x28, 0x40,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1400) ---
extern "C" void __cdecl w47_func_103D1400() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x54, 0x40,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1860) ---
extern "C" void __cdecl w47_func_103D1860() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x50, 0x0,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1930) ---
extern "C" void __cdecl w47_func_103D1930() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x2918, 0x0,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1B40) ---
extern "C" void __cdecl w47_func_103D1B40() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x129c, 0x0,
        &W47::g_super, W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1D20) ---
extern "C" void __cdecl w47_func_103D1D20() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0xc0, 0x0,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D1E60) ---
extern "C" void __cdecl w47_func_103D1E60() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x34, 0x40,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::local_ic, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D23E0) ---
extern "C" void __cdecl w47_func_103D23E0() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x64, 0x9,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::UObject::InternalConstructor, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}

// --- repacked from Worker 4 Wave 47 (0x103D28E0) ---
extern "C" void __cdecl w47_func_103D28E0() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0x454, 0xd,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x4084004, &W47::UObject::InternalConstructor, (void (W47::UObject::*)())&W47::ULocal::StaticConstructor
    );
    atexit(w47_dtor_stub);
}
// --- repacked from Worker 4 Wave 48 (0x103D2B60) ---
extern "C" void __cdecl w48_func_103D2B60() {
    new (&W47::g_target) W47::UClass(
        W47::EC_NativeConstructor, 0xa8, 0x01,
        W47::UOther::StaticClass(), W47::UObject::StaticClass(),
        W47::FGuid(0, 0, 0, 0), W47::g_name, W47::g_pkg, W47::UObject::StaticConfigName(),
        0x04084004, &W47::UObject::InternalConstructor, &W47::UObject::StaticConstructor
    );
    atexit(w47_dtor_stub);
}
