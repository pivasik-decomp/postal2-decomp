/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042F720 {
    Base_1042F720& operator=(const Base_1042F720&);
};
struct C_1042F720 : Base_1042F720 {};
extern "C" C_1042F720& __fastcall func_1042F720(C_1042F720* self, int edx, const C_1042F720& o) {
    *self = o;
    return *self;
}
