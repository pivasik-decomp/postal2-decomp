/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438D80 {
    Base_10438D80& operator=(const Base_10438D80&);
};
struct C_10438D80 : Base_10438D80 {};
extern "C" C_10438D80& __fastcall func_10438D80(C_10438D80* self, int edx, const C_10438D80& o) {
    *self = o;
    return *self;
}
