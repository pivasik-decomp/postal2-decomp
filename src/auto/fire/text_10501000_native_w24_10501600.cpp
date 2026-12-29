struct Base {
    void* vtbl;
    char pad[0xd5];
    unsigned char d9;
    char pad2[0x1e];
    int f8;
    int fc;
    int f100;
    int f104;
    char pad3[0x404];
    unsigned char f50c;
    Base();
};
struct Sub : Base {
    Sub();
};
extern "C" void* D_1050E3A8;
Sub::Sub() {
    vtbl = &D_1050E3A8;
    f8 = 0;
    fc = 0;
    f100 = 0;
    f104 = -1;
    d9 = 0;
    f50c = 1;
}
