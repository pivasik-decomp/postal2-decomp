/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042B470 {
    unsigned char pad[0x2e8];
    Base_1042B470& operator=(const Base_1042B470&);
};

struct C_1042B470 : Base_1042B470 {
    unsigned char f2e8;
    int f2ec;
    int f2f0;
    int f2f4;
    int f2f8;
    int f2fc;
    int f300;
    int f304;
    unsigned b308_0 : 1;
    int f30c;
};
C_1042B470& __fastcall func_1042B470(C_1042B470* self, int edx, const C_1042B470& o) {
    *self = o;
    return *self;
}
