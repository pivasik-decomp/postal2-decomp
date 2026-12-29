/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426F00 {
    Base_10426F00& operator=(const Base_10426F00&);
};
struct C_10426F00 : Base_10426F00 {};
extern "C" C_10426F00& __fastcall func_10426F00(C_10426F00* self, int edx, const C_10426F00& o) {
    *self = o;
    return *self;
}
