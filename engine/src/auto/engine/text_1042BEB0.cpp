/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042BEB0 {
    Base_1042BEB0& operator=(const Base_1042BEB0&);
};
struct C_1042BEB0 : Base_1042BEB0 {};
extern "C" C_1042BEB0& __fastcall func_1042BEB0(C_1042BEB0* self, int edx, const C_1042BEB0& o) {
    *self = o;
    return *self;
}
