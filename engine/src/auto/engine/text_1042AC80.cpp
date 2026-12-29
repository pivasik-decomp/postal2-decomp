/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_1042AC80 {
    Base_1042AC80& operator=(const Base_1042AC80&);
};
struct C_1042AC80 : Base_1042AC80 {};
extern "C" C_1042AC80& __fastcall func_1042AC80(C_1042AC80* self, int edx, const C_1042AC80& o) {
    *self = o;
    return *self;
}
