/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10438D60 {
    Base_10438D60& operator=(const Base_10438D60&);
};
struct C_10438D60 : Base_10438D60 {};
extern "C" C_10438D60& __fastcall func_10438D60(C_10438D60* self, int edx, const C_10438D60& o) {
    *self = o;
    return *self;
}
