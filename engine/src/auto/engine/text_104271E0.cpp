/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104271E0 {
    Base_104271E0& operator=(const Base_104271E0&);
};
struct C_104271E0 : Base_104271E0 {};
extern "C" C_104271E0& __fastcall func_104271E0(C_104271E0* self, int edx, const C_104271E0& o) {
    *self = o;
    return *self;
}
