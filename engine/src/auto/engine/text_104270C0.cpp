/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104270C0 {
    Base_104270C0& operator=(const Base_104270C0&);
};
struct C_104270C0 : Base_104270C0 {};
extern "C" C_104270C0& __fastcall func_104270C0(C_104270C0* self, int edx, const C_104270C0& o) {
    *self = o;
    return *self;
}
