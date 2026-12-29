/* Engine Shard A Wave 2 - 100.0% match */
struct Base_1042C000 {
    unsigned char pad[0x268];
    Base_1042C000& operator=(const Base_1042C000&);
};

struct C_1042C000 : Base_1042C000 {
    int f268;
    int f26c;
    unsigned b270_0 : 1;
    unsigned b270_1 : 1;
    int f274;
    int f278;
    int f27c;
    int f280;
};
C_1042C000& __fastcall func_1042C000(C_1042C000* self, int edx, const C_1042C000& o) {
    *self = o;
    return *self;
}
