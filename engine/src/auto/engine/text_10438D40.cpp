/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438D40 {
    Base_10438D40& operator=(const Base_10438D40&);
};
struct C_10438D40 : Base_10438D40 {};
extern "C" C_10438D40& __fastcall func_10438D40(C_10438D40* self, int edx, const C_10438D40& o) {
    *self = o;
    return *self;
}
