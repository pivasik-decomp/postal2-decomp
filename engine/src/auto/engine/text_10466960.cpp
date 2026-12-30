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
int __fastcall func_10466960(FArray* self, int edx, const unsigned char* Item) {
    int Orig = self->ArrayNum;
    for (int i = 0; i < self->ArrayNum; i++) {
        if (((unsigned char*)self->Data)[i] == *Item) {
            if (i < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
            if (i > self->ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
            if (i + 1 > self->ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
            self->Remove(i, 1, 1);
            i--;
        }
    }
    return Orig - self->ArrayNum;
}
