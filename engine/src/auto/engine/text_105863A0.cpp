class __declspec(dllimport) FArray {
public:
    void* Data;
    int Num;
    int Max;
    void Empty(int ElementSize, int Slack);
};

struct Obj105863A0 {
    FArray Arr00;       // 0x00 (elem 0x4)
    FArray Arr0C;       // 0x0c (elem 0x10)
    int pad18;          // 0x18
    FArray Arr1C;       // 0x1c (elem 0x14)
    FArray Arr28;       // 0x28 (elem 0x14)
    int pad34;          // 0x34
    FArray Arr38;       // 0x38 (elem 0x2)
    char pad44[0x10];   // 0x44
    FArray Arr54;       // 0x54 (elem 0x2)
    char pad60[0x2c];   // 0x60
    FArray Arr8C;       // 0x8c (elem 0x20)
    FArray Arr98;       // 0x98 (elem 0x2)
    char padA4[0x0c];   // 0xa4
    FArray ArrB0;       // 0xb0 (elem 0x8)
    char padBC[0x0c];   // 0xbc
    FArray ArrC8;       // 0xc8 (elem 0xc)
    char padD4[0x0c];   // 0xd4
    FArray ArrE0;       // 0xe0 (elem 0x8)
    char padEC[0x0c];   // 0xec
    FArray ArrF8;       // 0xf8 (elem 0xc)
    int z104;
    int z108;
    int z10c;
    int z110;
    int z114;
    int z118;
};

extern "C" void __cdecl func_105863A0(Obj105863A0* O) {
    O->Arr00.Empty(0x4, 0);
    O->Arr0C.Empty(0x10, 0);
    O->Arr1C.Empty(0x14, 0);
    O->Arr28.Empty(0x14, 0);
    O->Arr38.Empty(0x2, 0);
    O->Arr54.Empty(0x2, 0);
    O->Arr8C.Empty(0x20, 0);
    O->Arr98.Empty(0x2, 0);
    O->ArrB0.Empty(0x8, 0);
    O->ArrC8.Empty(0xc, 0);
    O->ArrE0.Empty(0x8, 0);
    O->ArrF8.Empty(0xc, 0);
    O->z104 = 0;
    O->z108 = 0;
    O->z10c = 0;
    O->z110 = 0;
    O->z114 = 0;
    O->z118 = 0;
}
