/* Engine Shard A - 100.0% match */
struct Base_10427EE0 {
    unsigned char pad[0x268];
    Base_10427EE0& operator=(const Base_10427EE0&);
};
struct C_10430A40 : Base_10427EE0 {
    unsigned char f268;
    unsigned b0 : 1;
    int f270;
    int f274;
};
C_10430A40& __fastcall func_10430A40(C_10430A40* self, int edx, const C_10430A40& o) {
    *self = o;
    return *self;
}
