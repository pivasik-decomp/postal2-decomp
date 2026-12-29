/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042F160 {
    Base_1042F160& operator=(const Base_1042F160&);
};
struct C_1042F160 : Base_1042F160 {};
extern "C" C_1042F160& __fastcall func_1042F160(C_1042F160* self, int edx, const C_1042F160& o) {
    *self = o;
    return *self;
}
