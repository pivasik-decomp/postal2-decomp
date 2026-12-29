/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438E20 {
    Base_10438E20& operator=(const Base_10438E20&);
};
struct C_10438E20 : Base_10438E20 {};
extern "C" C_10438E20& __fastcall func_10438E20(C_10438E20* self, int edx, const C_10438E20& o) {
    *self = o;
    return *self;
}
