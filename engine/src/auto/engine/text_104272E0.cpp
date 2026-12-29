/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_104272E0 {
    Base_104272E0& operator=(const Base_104272E0&);
};
struct C_104272E0 : Base_104272E0 {};
extern "C" C_104272E0& __fastcall func_104272E0(C_104272E0* self, int edx, const C_104272E0& o) {
    *self = o;
    return *self;
}
