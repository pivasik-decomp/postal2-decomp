/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426F20 {
    Base_10426F20& operator=(const Base_10426F20&);
};
struct C_10426F20 : Base_10426F20 {};
extern "C" C_10426F20& __fastcall func_10426F20(C_10426F20* self, int edx, const C_10426F20& o) {
    *self = o;
    return *self;
}
