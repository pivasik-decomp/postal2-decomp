/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10429820 {
    Base_10429820& operator=(const Base_10429820&);
};
struct C_10429820 : Base_10429820 {};
extern "C" C_10429820& __fastcall func_10429820(C_10429820* self, int edx, const C_10429820& o) {
    *self = o;
    return *self;
}
