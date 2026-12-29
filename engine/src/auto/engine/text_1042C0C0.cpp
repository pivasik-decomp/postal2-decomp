/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042C0C0 {
    Base_1042C0C0& operator=(const Base_1042C0C0&);
};
struct C_1042C0C0 : Base_1042C0C0 {};
extern "C" C_1042C0C0& __fastcall func_1042C0C0(C_1042C0C0* self, int edx, const C_1042C0C0& o) {
    *self = o;
    return *self;
}
