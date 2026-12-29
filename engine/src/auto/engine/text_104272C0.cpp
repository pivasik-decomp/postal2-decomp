/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104272C0 {
    Base_104272C0& operator=(const Base_104272C0&);
};
struct C_104272C0 : Base_104272C0 {};
extern "C" C_104272C0& __fastcall func_104272C0(C_104272C0* self, int edx, const C_104272C0& o) {
    *self = o;
    return *self;
}
