// --- repacked from Worker 3 Wave 13 (0x105C94D0) ---
#pragma pack(push, 4)
extern void* D_10641FBC;
class UObject {
public:
    __declspec(dllimport) unsigned long GetIndex() const;
};
struct FCacheItem94D0 {
    void* Vtbl;
    UObject* Obj;
    unsigned long long CacheId;
    int Flag;
    FCacheItem94D0(UObject* InObj);
};
#pragma pack(pop)
FCacheItem94D0::FCacheItem94D0(UObject* InObj) {
    Vtbl = &D_10641FBC;
    Obj = InObj;
    unsigned long long Id = InObj ? (unsigned long long)InObj->GetIndex() : (unsigned long long)0;
    CacheId = (Id << 8) + 0xe0;
    Flag = 1;
}

// --- repacked from Worker 4 tcc Wave 49 (0x105C8CA0) ---
namespace w49_105C8CA0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct V { float x, y, z; };
extern V GV;
struct S {
    char pad[0x48];
    V v;
    void f(int a, int b);
};
void S::f(int a, int b) {
    try { v = GV; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 60 (0x105C91A0) ---
namespace w60_105C91A0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FArray {
    void* Data;
    int Num;
    __declspec(dllimport) void Empty(int ElemSize, int Slack);
};
struct Arr : public FArray {
    void clear() {
        for (int i = 0; i < Num; i++) {}
        Empty(0x14, 0);
    }
};
struct Sub {
    unsigned char pad[0x1234];
    Arr arr;
};
struct Elem {
    unsigned char p0[0x1c];
    int id;
    unsigned char p1[0x68 - 0x20];
};
struct S {
    unsigned char pad[0x3c];
    int curId;
    int pad40;
    Elem* Data;
    int Num;
    int pad4c;
    Elem* curElem;
    unsigned char pad54[0x78 - 0x54];
    Sub* sub;
    void f(int id);
};
void S::f(int id) {
    try {
        if (sub)
            sub->arr.clear();
        for (int i = 0; i < Num; i++) {
            if (Data[i].id == id) {
                curElem = &Data[i];
                curId = id;
                return;
            }
        }
        appFailAssert("e", "f", 0x345);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
