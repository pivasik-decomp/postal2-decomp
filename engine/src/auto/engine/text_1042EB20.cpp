/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042EB20 {
    Base_1042EB20& operator=(const Base_1042EB20&);
};
struct C_1042EB20 : Base_1042EB20 {};
extern "C" C_1042EB20& __fastcall func_1042EB20(C_1042EB20* self, int edx, const C_1042EB20& o) {
    *self = o;
    return *self;
}
