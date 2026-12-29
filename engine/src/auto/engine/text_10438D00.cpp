/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438D00 {
    Base_10438D00& operator=(const Base_10438D00&);
};
struct C_10438D00 : Base_10438D00 {};
extern "C" C_10438D00& __fastcall func_10438D00(C_10438D00* self, int edx, const C_10438D00& o) {
    *self = o;
    return *self;
}
