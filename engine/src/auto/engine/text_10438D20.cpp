/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438D20 {
    Base_10438D20& operator=(const Base_10438D20&);
};
struct C_10438D20 : Base_10438D20 {};
extern "C" C_10438D20& __fastcall func_10438D20(C_10438D20* self, int edx, const C_10438D20& o) {
    *self = o;
    return *self;
}
