__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" {
    extern const char D_10640510[];
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
}
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct FRegistryObjectInfo {
    char pad[0x3c];
    __declspec(dllimport) ~FRegistryObjectInfo();
};
struct RegArr : FArray {
    void Remove(int Index, int Count);
};
void RegArr::Remove(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        ((FRegistryObjectInfo*)Data)[i].~FRegistryObjectInfo();
    FArray::Remove(Index, Count, sizeof(FRegistryObjectInfo));
}
