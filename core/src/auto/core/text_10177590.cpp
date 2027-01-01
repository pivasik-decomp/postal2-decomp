// --- repacked from src/auto/core/w254_func_10177A10.cpp (0x10177A10) ---
class FArch10177A10 {};
extern "C" FArch10177A10& SerArray10177A10(FArch10177A10& Ar, void* Arr);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AD834[];

class UObj10177A10 {
public:
    unsigned char Pad[0x34];
    unsigned char Arr[4];
    void SuperSerialize(FArch10177A10& Ar);
    const wchar_t* GetFullName(wchar_t* Str) const;
    void Serialize(FArch10177A10& Ar);
};

void UObj10177A10::Serialize(FArch10177A10& Ar) {
    try {
        SuperSerialize(Ar);
        SerArray10177A10(Ar, &Arr);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AD834);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10177EF0.cpp (0x10177EF0) ---
typedef unsigned short TCHAR;

struct Obj77EF0 {
    void __thiscall Inner(void* Arg);
    void __thiscall Outer(void* Arg);
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AD9A4[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD9A4); throw; } }

void __thiscall Obj77EF0::Outer(void* Arg)
{
    guard(Outer);
    Inner(Arg);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10177FA0.cpp (0x10177FA0) ---
class FArch10177FA0 {};
extern "C" FArch10177FA0& SerObj10177FA0(FArch10177FA0& Ar, void* P);
extern "C" FArch10177FA0& SerEnd10177FA0(FArch10177FA0& Ar, void* P);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AD7E0[];

class UObj10177FA0 {
public:
    unsigned char Pad[0x2c];
    int F2C;
    int F30;
    int F34;
    void SuperSerialize(FArch10177FA0& Ar);
    const wchar_t* GetFullName(wchar_t* Str) const;
    void Serialize(FArch10177FA0& Ar);
};

void UObj10177FA0::Serialize(FArch10177FA0& Ar) {
    try {
        SuperSerialize(Ar);
        SerEnd10177FA0(SerObj10177FA0(SerObj10177FA0(Ar, &F2C), &F30), &F34);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AD7E0);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_101780D0.cpp (0x101780D0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AD7A8[];
}
struct FSub0C { void Call(void* Arg); };
struct FBaseObj {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
};
struct UObj101780D0 {
    int pad[3]; FSub0C f0c;
    void Wrap(void* Arg, int Unused);
};
void UObj101780D0::Wrap(void* Arg, int Unused) {
    try { f0c.Call(Arg); }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, ((FBaseObj*)((char*)this - 0x28))->GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AD7A8); throw; }
    }
}

// --- repacked from src/auto/core/w252_func_10178300.cpp (0x10178300) ---
struct FNameEntry {
    int pad;
    unsigned int Hash;
};
struct FName {
    FNameEntry *Entry;
};
struct Val8 {
    int a, b;
};
struct TPair16 {
    int HashNext;
    FNameEntry *Key;
    Val8 Value;
};
struct TMap16 {
    TPair16 *Pairs;
    int Num;
    int Max;
    int *Hash;
    int HashCount;
    Val8 *Add(const FName &Key, const Val8 &Value);
    Val8 *Set(const FName &Key, const Val8 &Value);
};
Val8 *TMap16::Set(const FName &Key, const Val8 &Value) {
    unsigned int h = Key.Entry ? Key.Entry->Hash : 0;
    int iHash = h & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Pairs[i].HashNext) {
        if (Pairs[i].Key == Key.Entry) {
            Pairs[i].Value = Value;
            return &Pairs[i].Value;
        }
    }
    return Add(Key, Value);
}
