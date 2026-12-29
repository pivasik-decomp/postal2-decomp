/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104271C0 {
    Base_104271C0& operator=(const Base_104271C0&);
};
struct C_104271C0 : Base_104271C0 {};
extern "C" C_104271C0& __fastcall func_104271C0(C_104271C0* self, int edx, const C_104271C0& o) {
    *self = o;
    return *self;
}
