struct S1045E560 {
    char pad[0xeb0];
    unsigned char tbl[256];
    unsigned char func_1045E560(int idx);
};

unsigned char S1045E560::func_1045E560(int idx) {
    return tbl[idx < 0 ? 0 : (idx < 254 ? idx : 254)];
}
