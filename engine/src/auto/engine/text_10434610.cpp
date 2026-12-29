/* Engine Shard A Wave 2 - 100.0% match */
struct Base_10434610 {
    unsigned char pad[0xc4];
    Base_10434610& operator=(const Base_10434610&);
};

struct C_10434610 : Base_10434610 {
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    int fdc;
};
C_10434610& __fastcall func_10434610(C_10434610* self, int edx, const C_10434610& o) {
    *self = o;
    return *self;
}
