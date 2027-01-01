// --- repacked from src/auto/window/w143_110250C0.cpp (0x110250C0) ---
struct __declspec(dllimport) FString {
    char pad[0x0c];
    FString();
    FString(const FString& S);
    ~FString();
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray(int InNum, int ElementSize);
    int Add(int Count, int ElementSize);
    ~FArray();
};
struct S16 { int a, b, c, d; };
struct Elem40 {
    int F0;
    S16 F4;
    FString S;
    int F20, F24;
    Elem40(const Elem40& o)
        : F0(o.F0), F4(o.F4), S(o.S), F20(o.F20), F24(o.F24) {}
};
inline void* operator new(unsigned int, void* p) { return p; }

struct W_110250C0 : FArray {
    W_110250C0(const W_110250C0& Other);
};
W_110250C0::W_110250C0(const W_110250C0& Other)
    : FArray(Other.ArrayNum, sizeof(Elem40))
{
    ArrayNum = 0;
    for (int i = 0; i < Other.ArrayNum; i++) {
        new ((Elem40*)Data + Add(1, sizeof(Elem40))) Elem40(((Elem40*)Other.Data)[i]);
    }
}
