/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042ACA0 {
    Base_1042ACA0& operator=(const Base_1042ACA0&);
};
struct C_1042ACA0 : Base_1042ACA0 {};
extern "C" C_1042ACA0& __fastcall func_1042ACA0(C_1042ACA0* self, int edx, const C_1042ACA0& o) {
    *self = o;
    return *self;
}
