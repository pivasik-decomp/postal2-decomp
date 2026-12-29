/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427200 {
    Base_10427200& operator=(const Base_10427200&);
};
struct C_10427200 : Base_10427200 {};
extern "C" C_10427200& __fastcall func_10427200(C_10427200* self, int edx, const C_10427200& o) {
    *self = o;
    return *self;
}
