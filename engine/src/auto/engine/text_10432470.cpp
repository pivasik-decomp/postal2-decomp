/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10432470 {
    unsigned char pad[0x1b8];
    Base_10432470& operator=(const Base_10432470&);
};

struct C_10432470 : Base_10432470 {
    int f1b8;
    int f1bc;
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
};
C_10432470& __fastcall func_10432470(C_10432470* self, int edx, const C_10432470& o) {
    *self = o;
    return *self;
}
