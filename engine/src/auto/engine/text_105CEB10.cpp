/* 105CEB10 */
// --- repacked from Worker 3 Wave 6 (0x105CED60) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
class FArchive {
public:
    __declspec(dllimport) int Ver();
};
class UObject {
public:
    __declspec(dllimport) virtual void Serialize(FArchive& Ar);
};
struct FElem { unsigned char b0, b1, b2, b3; };
template<class T> struct TArray { T* Data; int ArrayNum; int ArrayMax; };
void SerArr(FArchive& Ar, TArray<FElem>& Arr);
class FObjCED : public UObject {
public:
    unsigned char pad[0x28 - 4];
    TArray<FElem> Arr;
    virtual void Serialize(FArchive& Ar);
};
void FObjCED::Serialize(FArchive& Ar) {
    try {
        UObject::Serialize(Ar);
        SerArr(Ar, Arr);
        if (Ar.Ver() < 0x42) {
            for (int i = 0; i < Arr.ArrayNum; i++)
                Arr.Data[i].b3 = 0xff;
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(L"%s", L"func_105CED60"); throw; }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x105CF490) ---
namespace w44_105CF490 {
__declspec(dllimport) extern int GIsEditor;
struct Item { virtual void v0(); virtual void v1(); char pad[0x24]; };
struct Owner { char pad[0x7c]; unsigned int flags; char pad2[0x28]; char* items; };
struct S { char pad[0xc]; Owner* o; void f(int idx); };
void S::f(int idx) { try { if (!GIsEditor && !(o->flags & 0x40)) ((Item*)(o->items + (idx * 5 + 2) * 8))->v1(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_105CF490"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 94 (0x105CF0A0) ---
namespace w94_105CF0A0 {
typedef unsigned long DWORD;
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) int GLazyLoad;
extern __declspec(dllimport) DWORD GUglyHackFlags;
struct FCompactIndex {
    int Value;
};
struct FArchive {
    __declspec(dllimport) int IsLoading();
};
extern __declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
extern "C" void* __cdecl func_103D9CB0_w94(int Size, FArray* Arr);
struct Elem {
    char pad[0x28];
    static void* __cdecl operator new(unsigned int Size, FArray* Arr) {
        return func_103D9CB0_w94((int)Size, Arr);
    }
    Elem();
};
struct ElemArr : public FArray {
    void EmptyResize(int NewNum);
};
struct Owner {
    int GetLimit();
};
extern "C" void __cdecl SerElem_w94(FArchive& Ar, Elem* E);
extern "C" void __cdecl func_105CF0A0(Owner* Self, FArchive& Ar, ElemArr& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem));
        if (Ar.IsLoading()) {
            FCompactIndex NewNum;
            Ar << NewNum;
            A.EmptyResize(NewNum.Value);
            int Limit = Self->GetLimit();
            for (int i = 0; i < NewNum.Value; i++) {
                int OldLazy = GLazyLoad;
                if (!(GUglyHackFlags & 0x20) || i < Limit)
                    GLazyLoad = 1;
                if (GUglyHackFlags & 0x8)
                    GLazyLoad = 0;
                SerElem_w94(Ar, new (&A) Elem());
                GLazyLoad = OldLazy;
            }
        } else {
            FCompactIndex Num;
            Num.Value = A.Num;
            Ar << Num;
            for (int i = 0; i < A.Num; i++) {
                SerElem_w94(Ar, &((Elem*)A.Data)[i]);
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
