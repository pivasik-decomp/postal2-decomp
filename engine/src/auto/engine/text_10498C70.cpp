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
struct IntArr : FArray {
    int RemoveItem(const int* Item);
};
int IntArr::RemoveItem(const int* Item) {
    int Orig = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((int*)Data)[i] == *Item) {
            if (i < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
            if (i > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
            if (i + 1 > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
            Remove(i, 1, 4);
            i--;
        }
    }
    return Orig - ArrayNum;
}
