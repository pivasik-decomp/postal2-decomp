/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427A40 {
    Base_10427A40& operator=(const Base_10427A40&);
};
struct C_10427A40 : Base_10427A40 {};
extern "C" C_10427A40& __fastcall func_10427A40(C_10427A40* self, int edx, const C_10427A40& o) {
    *self = o;
    return *self;
}
