/* 1058AFE0 */
// --- repacked from Worker 3 Wave 5 (0x1058BB30) ---
class FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~FString();
};
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~FArray();
};
struct FInner8 {
    unsigned char pad[0x14];
    ~FInner8();
};
struct FSub8 {
    FInner8 Inner;
    ~FSub8() {}
};
struct FSub1C : public FArray {
    void __thiscall Empty(int ElementSize, int Slack);
    ~FSub1C() { Empty(0, ArrayNum); }
};
struct FSub28 {
    unsigned char pad[0x2c];
    ~FSub28();
};
struct FObj8BB {
    int Pad0;
    int Pad4;
    FSub8 S8;
    FSub1C S1C;
    FSub28 S28;
    FString Str;
    ~FObj8BB();
};
FObj8BB::~FObj8BB() {}
// --- repacked from Worker 3 Wave 6 (0x1058BAB0) ---
inline void* operator new(unsigned int, void* p) { return p; }
class FString8BA {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString8BA(const wchar_t* In);
    __declspec(dllimport) ~FString8BA();
};
template<class TK, class TI> class TMapBase8BA {
public:
    struct TPair {
        int HashNext;
        TK Key;
        TI Value;
        TPair(const wchar_t* InKey, const TI& InVal) : Key(InKey), Value(InVal) {}
    };
};
void force_8BA() {
    TMapBase8BA<FString8BA, int>::TPair* p = 0;
    int v = 0;
    new(p) TMapBase8BA<FString8BA, int>::TPair(L"a", v);
}
// --- repacked from Worker 3 Wave 7 (0x1058BA30) ---
class FArray8B {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FArray8B();
    __declspec(dllimport) ~FArray8B();
};
template<class T> class TArray8B : public FArray8B {
public:
    TArray8B() : FArray8B() {}
    ~TArray8B() { Empty(); }
    void Empty();
};
class FString8B {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FString8B();
    __declspec(dllimport) ~FString8B();
};
struct FObj8BA3 {
    int HashNext;
    TArray8B<int> Arr; // 0x04..0x10
    unsigned char pad[0x18 - 0x10];
    FString8B Str;     // 0x18
    FObj8BA3();
};
FObj8BA3::FObj8BA3() {}

// --- repacked from Worker 3 Wave 7 (0x1058B870) ---
struct FObj8B87 {
    TArray8B<int> Pairs; // 0x00
    int* Hash;           // 0x0c
    int HashCount;       // 0x10
    void Relax();
    FObj8B87();
};
FObj8B87::FObj8B87() : Hash(0), HashCount(8) { Relax(); }

// --- repacked from Worker 3 Wave 7 (0x1058B7E0) ---
struct FObj8B7E {
    TArray8B<int> Pairs; // 0x00
    int* Hash;           // 0x0c
    int HashCount;       // 0x10
    void Relax();
    FObj8B7E();
};
FObj8B7E::FObj8B7E() : Hash(0), HashCount(8) { Relax(); }
