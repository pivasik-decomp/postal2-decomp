/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042EC10 {
    unsigned char pad[0x268];
    Base_1042EC10& operator=(const Base_1042EC10&);
};

struct C_1042EC10 : Base_1042EC10 {
    int f268;
    int f26c;
    int f270;
    int f274;
    int f278;
    int f27c;
    int f280;
    int f284;
    int f288;
    int f28c;
    int f290;
};
C_1042EC10& __fastcall func_1042EC10(C_1042EC10* self, int edx, const C_1042EC10& o) {
    *self = o;
    return *self;
}
