/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104270A0 {
    Base_104270A0& operator=(const Base_104270A0&);
};
struct C_104270A0 : Base_104270A0 {};
extern "C" C_104270A0& __fastcall func_104270A0(C_104270A0* self, int edx, const C_104270A0& o) {
    *self = o;
    return *self;
}
