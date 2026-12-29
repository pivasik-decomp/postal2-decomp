/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10431760 {
    unsigned char pad[0x1b8];
    Base_10431760& operator=(const Base_10431760&);
};

struct C_10431760 : Base_10431760 {
    int f1b8;
    int f1bc;
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
};
C_10431760& __fastcall func_10431760(C_10431760* self, int edx, const C_10431760& o) {
    *self = o;
    return *self;
}
