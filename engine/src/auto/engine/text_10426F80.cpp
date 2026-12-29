/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426F80 {
    Base_10426F80& operator=(const Base_10426F80&);
};
struct C_10426F80 : Base_10426F80 {};
extern "C" C_10426F80& __fastcall func_10426F80(C_10426F80* self, int edx, const C_10426F80& o) {
    *self = o;
    return *self;
}
