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
