/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042B180 {
    Base_1042B180& operator=(const Base_1042B180&);
};
struct C_1042B180 : Base_1042B180 {};
extern "C" C_1042B180& __fastcall func_1042B180(C_1042B180* self, int edx, const C_1042B180& o) {
    *self = o;
    return *self;
}
