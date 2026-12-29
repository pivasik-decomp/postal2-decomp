/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427100 {
    Base_10427100& operator=(const Base_10427100&);
};
struct C_10427100 : Base_10427100 {};
extern "C" C_10427100& __fastcall func_10427100(C_10427100* self, int edx, const C_10427100& o) {
    *self = o;
    return *self;
}
