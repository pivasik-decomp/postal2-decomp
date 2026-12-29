/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042C0E0 {
    Base_1042C0E0& operator=(const Base_1042C0E0&);
};
struct C_1042C0E0 : Base_1042C0E0 {};
extern "C" C_1042C0E0& __fastcall func_1042C0E0(C_1042C0E0* self, int edx, const C_1042C0E0& o) {
    *self = o;
    return *self;
}
