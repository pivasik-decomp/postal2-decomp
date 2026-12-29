/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427340 {
    Base_10427340& operator=(const Base_10427340&);
};
struct C_10427340 : Base_10427340 {};
extern "C" C_10427340& __fastcall func_10427340(C_10427340* self, int edx, const C_10427340& o) {
    *self = o;
    return *self;
}
