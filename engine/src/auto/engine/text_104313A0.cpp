/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104313A0 {
    Base_104313A0& operator=(const Base_104313A0&);
};
struct C_104313A0 : Base_104313A0 {};
extern "C" C_104313A0& __fastcall func_104313A0(C_104313A0* self, int edx, const C_104313A0& o) {
    *self = o;
    return *self;
}
