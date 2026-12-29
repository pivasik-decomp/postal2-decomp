/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104270E0 {
    Base_104270E0& operator=(const Base_104270E0&);
};
struct C_104270E0 : Base_104270E0 {};
extern "C" C_104270E0& __fastcall func_104270E0(C_104270E0* self, int edx, const C_104270E0& o) {
    *self = o;
    return *self;
}
