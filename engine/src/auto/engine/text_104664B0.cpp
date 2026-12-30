__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" {
    extern const char D_10640510[];
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
    void __cdecl func_10417A30();
}
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Elem58 {
    char pad[0x58];
    ~Elem58() { ((void (__thiscall*)(void*))func_10417A30)(this); }
};
struct Arr58 : FArray {
    void Remove(int Index, int Count);
};
void Arr58::Remove(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        ((Elem58*)Data)[i].~Elem58();
    FArray::Remove(Index, Count, sizeof(Elem58));
}
