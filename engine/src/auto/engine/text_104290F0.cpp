/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104290F0 {
    Base_104290F0& operator=(const Base_104290F0&);
};
struct C_104290F0 : Base_104290F0 {};
extern "C" C_104290F0& __fastcall func_104290F0(C_104290F0* self, int edx, const C_104290F0& o) {
    *self = o;
    return *self;
}
