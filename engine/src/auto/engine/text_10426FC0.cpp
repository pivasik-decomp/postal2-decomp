/* Engine Shard A Wave 7 - 100.0% wrapper operator= */
struct Base_10426FC0 {
    Base_10426FC0& operator=(const Base_10426FC0&);
};
struct C_10426FC0 : Base_10426FC0 {};
extern "C" C_10426FC0& __fastcall func_10426FC0(C_10426FC0* self, int edx, const C_10426FC0& o) {
    *self = o;
    return *self;
}
