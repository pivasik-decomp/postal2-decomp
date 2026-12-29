/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104272A0 {
    Base_104272A0& operator=(const Base_104272A0&);
};
struct C_104272A0 : Base_104272A0 {};
extern "C" C_104272A0& __fastcall func_104272A0(C_104272A0* self, int edx, const C_104272A0& o) {
    *self = o;
    return *self;
}
