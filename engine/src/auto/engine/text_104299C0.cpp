/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104299C0 {
    Base_104299C0& operator=(const Base_104299C0&);
};
struct C_104299C0 : Base_104299C0 {};
extern "C" C_104299C0& __fastcall func_104299C0(C_104299C0* self, int edx, const C_104299C0& o) {
    *self = o;
    return *self;
}
