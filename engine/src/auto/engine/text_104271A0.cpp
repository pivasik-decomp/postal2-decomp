/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104271A0 {
    Base_104271A0& operator=(const Base_104271A0&);
};
struct C_104271A0 : Base_104271A0 {};
extern "C" C_104271A0& __fastcall func_104271A0(C_104271A0* self, int edx, const C_104271A0& o) {
    *self = o;
    return *self;
}
