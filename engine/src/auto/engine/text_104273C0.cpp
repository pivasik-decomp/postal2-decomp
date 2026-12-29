/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104273C0 {
    Base_104273C0& operator=(const Base_104273C0&);
};
struct C_104273C0 : Base_104273C0 {};
extern "C" C_104273C0& __fastcall func_104273C0(C_104273C0* self, int edx, const C_104273C0& o) {
    *self = o;
    return *self;
}
