/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042EB00 {
    Base_1042EB00& operator=(const Base_1042EB00&);
};
struct C_1042EB00 : Base_1042EB00 {};
extern "C" C_1042EB00& __fastcall func_1042EB00(C_1042EB00* self, int edx, const C_1042EB00& o) {
    *self = o;
    return *self;
}
