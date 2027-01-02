/* 10581460 */
// --- repacked from Worker 3 Wave 3 (0x10581460) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FName {
    int Index;
    __declspec(dllimport) int operator==(const FName& Other) const;
};
struct FEntry2C {
    FName Name;
    unsigned char pad[0x2c - sizeof(FName)];
};
struct FEntry58 {
    unsigned char pad[0x58];
    int __thiscall Call(int A);
};
struct FObj81460 {
    unsigned char pad0[0x38];
    FEntry58* Arr58;
    unsigned char pad1[0x44 - 0x3c];
    FEntry2C* Arr2C;
    int Count;
    int __thiscall Find(FName Name);
};

int __thiscall FObj81460::Find(FName Name) {
    try {
        int Found = -1;
        for (int i = 0; i < Count; ++i) {
            if (Name == Arr2C[i].Name) {
                Found = i;
            }
        }
        if (Found >= 0) {
            return Arr58[Found].Call(0);
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_10581460");
        throw;
    }
}

// --- repacked from Worker 4 tcc Wave 90 (0x10581B10) ---
namespace w90_10581B10 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    __declspec(dllimport) int IsPersistent();
};
extern "C" void __cdecl w90_ser_f1(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f2(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f3(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f4(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f5(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f6(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f7(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f8(FArchive& Ar, void* p);
extern "C" void __cdecl w90_ser_f9(FArchive& Ar, void* p);

struct Obj {
    char pad[0xb0];
    int fb0;
    char pad2[0x38];
    int fec;
    int ff0;
    int ff4;
    char pad3[0x8];
    int f100;
    char pad4[0x8];
    int f10c;
    char pad5[0x1c];
    int f12c;
    char pad6[0x8];
    int f138;
    char pad7[0x8];
    int f144;
    char pad8[0x24];
    int f16c;
    char pad9[0x8];
    int f178;
    void base(FArchive& Ar);
    void Serialize(FArchive& Ar);
};
void Obj::Serialize(FArchive& Ar) {
    try {
        base(Ar);
        if (!Ar.IsPersistent()) {
            w90_ser_f1(Ar, &ff4);
            w90_ser_f2(Ar, &f100);
            w90_ser_f3(Ar, &f10c);
            w90_ser_f4(Ar, &fec);
            w90_ser_f5(Ar, &ff0);
            w90_ser_f6(Ar, &f12c);
            w90_ser_f7(Ar, &f138);
            w90_ser_f8(Ar, &f144);
            w90_ser_f7(Ar, &f16c);
            w90_ser_f8(Ar, &f178);
            w90_ser_f9(Ar, &fb0);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"s01");
        throw;
    }
}
}
