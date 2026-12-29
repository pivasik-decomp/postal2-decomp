/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427120 {
    Base_10427120& operator=(const Base_10427120&);
};
struct C_10427120 : Base_10427120 {};
extern "C" C_10427120& __fastcall func_10427120(C_10427120* self, int edx, const C_10427120& o) {
    *self = o;
    return *self;
}
