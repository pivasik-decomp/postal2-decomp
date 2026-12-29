/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042AE50 {
    Base_1042AE50& operator=(const Base_1042AE50&);
};
struct C_1042AE50 : Base_1042AE50 {};
extern "C" C_1042AE50& __fastcall func_1042AE50(C_1042AE50* self, int edx, const C_1042AE50& o) {
    *self = o;
    return *self;
}
