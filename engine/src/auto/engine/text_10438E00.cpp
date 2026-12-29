/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438E00 {
    Base_10438E00& operator=(const Base_10438E00&);
};
struct C_10438E00 : Base_10438E00 {};
extern "C" C_10438E00& __fastcall func_10438E00(C_10438E00* self, int edx, const C_10438E00& o) {
    *self = o;
    return *self;
}
