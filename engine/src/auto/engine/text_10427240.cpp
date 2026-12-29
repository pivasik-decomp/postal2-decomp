/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10427240 {
    Base_10427240& operator=(const Base_10427240&);
};
struct C_10427240 : Base_10427240 {};
extern "C" C_10427240& __fastcall func_10427240(C_10427240* self, int edx, const C_10427240& o) {
    *self = o;
    return *self;
}
