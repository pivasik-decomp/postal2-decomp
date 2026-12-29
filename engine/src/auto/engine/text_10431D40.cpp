/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10431D40 {
    unsigned char pad[0x1b8];
    Base_10431D40& operator=(const Base_10431D40&);
};

struct C_10431D40 : Base_10431D40 {
    int f1b8;
    int f1bc;
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
    int f1d0;
};
C_10431D40& __fastcall func_10431D40(C_10431D40* self, int edx, const C_10431D40& o) {
    *self = o;
    return *self;
}
