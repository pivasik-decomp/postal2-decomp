/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427080 {
    Base_10427080& operator=(const Base_10427080&);
};
struct C_10427080 : Base_10427080 {};
extern "C" C_10427080& __fastcall func_10427080(C_10427080* self, int edx, const C_10427080& o) {
    *self = o;
    return *self;
}
